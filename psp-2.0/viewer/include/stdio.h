#ifndef MINI_STDIO
#define MINI_STDIO
#include <stddef.h>
typedef struct {int fd;} FILE;
#define SEEK_SET 0
#define SEEK_END 2
FILE *fopen(const char*,const char*);int fclose(FILE*);int fseek(FILE*,long,int);long ftell(FILE*);size_t fread(void*,size_t,size_t,FILE*);
#endif
