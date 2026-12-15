#ifndef XBOX_FIXED_VM_H
#define XBOX_FIXED_VM_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Opt in after mapping guest memory and before starting kernel services.
 * The ordinary heap keeps low RAM. The extra mapped pages belong exclusively
 * to guest virtual memory requests with an explicit address. */
int xbox_EnableFixedVM(void);
int xbox_FixedVMEnabled(void);

/* All addresses, sizes and protection values are guest values. */
typedef struct {
    uint32_t allocation_base, allocation_protect, size, state, protect;
} XboxVMRegion;

uint32_t xbox_FixedVMAllocate(uint32_t *base, uint32_t *size,
                              uint32_t type, uint32_t protect);
uint32_t xbox_FixedVMFree(uint32_t *base, uint32_t *size, uint32_t type);
int xbox_FixedVMQuery(uint32_t page, XboxVMRegion *region);

#ifdef __cplusplus
}
#endif

#endif
