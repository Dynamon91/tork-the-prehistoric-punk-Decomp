#include "archive_catalog.h"
#include <string.h>
static uint16_t read16(const uint8_t*p){return (uint16_t)((uint16_t)p[0]|(uint16_t)p[1]<<8);}
static size_t archive_strlen(const char *s) {
    size_t n = 0u;
    while (s[n] != '\0') ++n;
    return n;
}
static int archive_strcmp(const char *a, const char *b) {
    while (*a != '\0' && *a == *b) { ++a; ++b; }
    return (int)(unsigned char)*a - (int)(unsigned char)*b;
}
static int name_char(uint8_t c){return (c>='A'&&c<='Z')||(c>='a'&&c<='z')||(c>='0'&&c<='9')||c=='_';}
static int archive_name_length(const char *name, size_t *length) {
    size_t n = 0u;
    if (!name || !length) return 0;
    while (n < TORK_ARCHIVE_NAME_MAX && name[n] != '\0') {
        if (!name_char((uint8_t)name[n])) return 0;
        ++n;
    }
    if (n < 6u || n >= TORK_ARCHIVE_NAME_MAX ||
        memcmp(name, "TORK_", 5u) != 0) return 0;
    *length = n;
    return 1;
}
static int archive_catalog_valid(const TorkArchiveCatalog *catalog) {
    if (!catalog || !catalog->count ||
        catalog->count > TORK_ARCHIVE_CATALOG_MAX) return 0;
    for (uint32_t i = 0; i < catalog->count; ++i) {
        size_t name_length;
        const TorkArchiveRecord *record = &catalog->records[i];
        if (!archive_name_length(record->name, &name_length) ||
            record->bank >= TORK_BANKS) return 0;
        for (uint32_t j = 0; j < i; ++j) {
            size_t previous_length;
            const TorkArchiveRecord *previous = &catalog->records[j];
            if (previous->bank == record->bank ||
                !archive_name_length(previous->name, &previous_length) ||
                (previous_length == name_length &&
                 memcmp(previous->name, record->name, name_length + 1u) == 0))
                return 0;
        }
    }
    return 1;
}
int tork_archive_catalog_parse(const void*input,size_t bytes,TorkArchiveCatalog*out){
 const uint8_t*d=input;TorkArchiveCatalog candidate;size_t pos=2u;uint16_t count;
 if(!d||!out||bytes<2u)return 0;
 count=read16(d);
 if(!count||count>TORK_ARCHIVE_CATALOG_MAX)return 0;
 memset(&candidate,0,sizeof candidate);candidate.count=count;
 for(uint32_t i=0;i<count;i++){
  TorkArchiveRecord r;uint16_t n;
  if(pos>bytes||bytes-pos<2u)return 0;
  n=read16(d+pos);pos+=2u;
  if(n<7u||n>TORK_ARCHIVE_NAME_MAX||n>bytes-pos)return 0;
  if(d[pos+n-1u]!=0u||memchr(d+pos,0,n-1u)!=0||memcmp(d+pos,"TORK_",5u)!=0)return 0;
  for(uint16_t j=0;j+1u<n;j++)if(!name_char(d[pos+j]))return 0;
  memset(&r,0,sizeof r);memcpy(r.name,d+pos,n);pos+=n;
  if(pos>bytes||bytes-pos<6u)return 0;
  r.flags=read16(d+pos);r.bank=read16(d+pos+2u);r.root_count=read16(d+pos+4u);pos+=6u;
  if(r.bank>=TORK_BANKS||r.root_count>(bytes-pos)/12u)return 0;
  for(uint32_t j=0;j<i;j++){
   if(candidate.records[j].bank==r.bank||archive_strcmp(candidate.records[j].name,r.name)==0)return 0;
  }
  pos+=(size_t)r.root_count*12u;candidate.records[i]=r;
 }
 if(pos!=bytes)return 0;
 *out=candidate;return 1;
}
const TorkArchiveRecord*tork_archive_catalog_find_bank(const TorkArchiveCatalog*c,uint32_t bank){
 if(!c||bank>=TORK_BANKS||c->count>TORK_ARCHIVE_CATALOG_MAX)return 0;
 for(uint32_t i=0;i<c->count;i++)if(c->records[i].bank==bank)return &c->records[i];
 return 0;
}
int tork_archive_set_init(TorkArchiveSet*s,const TorkArchiveCatalog*c,const char*dir){
 size_t n;
 if(!s||!archive_catalog_valid(c)||!dir)return 0;
 n=archive_strlen(dir);if(!n||n>=TORK_ARCHIVE_DIRECTORY_MAX)return 0;
 memset(s,0,sizeof *s);s->catalog=c;memcpy(s->directory,dir,n);
 if(s->directory[n-1u]!='/'){
  if(n+1u>=sizeof s->directory){memset(s,0,sizeof *s);return 0;}
  s->directory[n++]='/';
 }
 s->directory[n]='\0';tork_set_init(&s->resources);return 1;
}
static void unmount_slot(TorkArchiveSet*s,uint32_t slot){
 uint32_t bank;
 if(!s||slot>=TORK_ARCHIVE_MOUNT_MAX||!s->used[slot])return;
 bank=s->bank_ids[slot];
 if(bank<TORK_BANKS&&s->resources.bank[bank]==&s->banks[slot])s->resources.bank[bank]=0;
 tork_big_close(&s->banks[slot]);s->bank_ids[slot]=0u;s->used[slot]=0u;
}
int tork_archive_set_mount(TorkArchiveSet*s,uint32_t bank){
 const TorkArchiveRecord*r;char path[160];size_t at,name_n;uint32_t slot=TORK_ARCHIVE_MOUNT_MAX;
 if(!s||!s->catalog||bank>=TORK_BANKS)return -1;
 if(s->resources.bank[bank])return 1;
 r=tork_archive_catalog_find_bank(s->catalog,bank);if(!r)return 0;
 if(r->bank!=bank||!archive_name_length(r->name,&name_n))return -1;
 for(uint32_t i=0;i<TORK_ARCHIVE_MOUNT_MAX;i++){if(!s->used[i]){slot=i;break;}}
 if(slot==TORK_ARCHIVE_MOUNT_MAX)return 0;
 at=archive_strlen(s->directory);
 if(at+name_n+5u>sizeof path)return -1;
 memcpy(path,s->directory,at);memcpy(path+at,r->name,name_n);at+=name_n;memcpy(path+at,".big",5u);
 if(!tork_big_open(&s->banks[slot],path))return 0;
 if(s->banks[slot].bank!=bank){tork_big_close(&s->banks[slot]);return -1;}
 if(!tork_set_add(&s->resources,&s->banks[slot])){tork_big_close(&s->banks[slot]);return -1;}
 s->bank_ids[slot]=(uint16_t)bank;s->used[slot]=1u;return 1;
}
int tork_archive_set_unmount(TorkArchiveSet*s,uint32_t bank){
 if(!s||bank>=TORK_BANKS)return -1;
 for(uint32_t slot=0;slot<TORK_ARCHIVE_MOUNT_MAX;slot++){
  if(s->used[slot]&&s->bank_ids[slot]==bank){unmount_slot(s,slot);return 1;}
 }
 return 0;
}
int tork_archive_set_resolve(TorkArchiveSet*s,uint32_t id,TorkBig**bank,TorkResource*r){
 int mounted;
 if(!s||!bank||!r||id==TORK_NULL_ID)return -1;
 mounted=tork_archive_set_mount(s,id>>23);
 if(mounted!=1)return mounted;
 return tork_set_resolve(&s->resources,id,bank,r)?1:-1;
}
int tork_archive_set_mount_many(TorkArchiveSet*s,const uint16_t*banks,uint32_t count){
 uint8_t old[TORK_ARCHIVE_MOUNT_MAX];
 if(!s||(count&&!banks)||count>TORK_ARCHIVE_CATALOG_MAX)return -1;
 memcpy(old,s->used,sizeof old);
 for(uint32_t i=0;i<count;i++){
  int rc=tork_archive_set_mount(s,banks[i]);
  if(rc!=1){
   for(uint32_t j=0;j<TORK_ARCHIVE_MOUNT_MAX;j++)if(!old[j]&&s->used[j])unmount_slot(s,j);
   return rc;
  }
 }
 return 1;
}
uint32_t tork_archive_set_mounted_count(const TorkArchiveSet*s){
 uint32_t n=0;if(!s)return 0;
 for(uint32_t i=0;i<TORK_ARCHIVE_MOUNT_MAX;i++)n+=s->used[i]!=0u;
 return n;
}
void tork_archive_set_close(TorkArchiveSet*s){
 if(!s)return;
 for(uint32_t i=0;i<TORK_ARCHIVE_MOUNT_MAX;i++)unmount_slot(s,i);
 tork_set_init(&s->resources);s->catalog=0;s->directory[0]='\0';
}
