#ifndef TORK_ARCHIVE_CATALOG_H
#define TORK_ARCHIVE_CATALOG_H
#include "resource_set.h"
#define TORK_ARCHIVE_CATALOG_MAX 64u
#define TORK_ARCHIVE_NAME_MAX 32u
#define TORK_ARCHIVE_MOUNT_MAX 12u
#define TORK_ARCHIVE_DIRECTORY_MAX 96u
typedef struct { char name[TORK_ARCHIVE_NAME_MAX]; uint16_t flags,bank,root_count; } TorkArchiveRecord;
typedef struct { uint16_t count; TorkArchiveRecord records[TORK_ARCHIVE_CATALOG_MAX]; } TorkArchiveCatalog;
int tork_archive_catalog_parse(const void *,size_t,TorkArchiveCatalog *);
const TorkArchiveRecord *tork_archive_catalog_find_bank(const TorkArchiveCatalog *,uint32_t);
typedef struct {
 const TorkArchiveCatalog *catalog;
 TorkBig banks[TORK_ARCHIVE_MOUNT_MAX];
 uint16_t bank_ids[TORK_ARCHIVE_MOUNT_MAX];
 uint8_t used[TORK_ARCHIVE_MOUNT_MAX];
 TorkResourceSet resources;
 char directory[TORK_ARCHIVE_DIRECTORY_MAX];
} TorkArchiveSet;
int tork_archive_set_init(TorkArchiveSet *,const TorkArchiveCatalog *,const char *);
int tork_archive_set_mount(TorkArchiveSet *,uint32_t);
/* Close one mounted bank. Returns 1 closed, 0 already absent, -1 invalid. */
int tork_archive_set_unmount(TorkArchiveSet *,uint32_t);
/* Mount the resource's catalog bank on demand, then resolve the global ID.
 * Returns 1 when resolved, 0 when the bank/archive cannot be mounted, and -1
 * for an invalid ID or malformed resource directory entry. */
int tork_archive_set_resolve(TorkArchiveSet *,uint32_t,TorkBig **,TorkResource *);
int tork_archive_set_mount_many(TorkArchiveSet *,const uint16_t *,uint32_t);
uint32_t tork_archive_set_mounted_count(const TorkArchiveSet *);
void tork_archive_set_close(TorkArchiveSet *);
#endif
