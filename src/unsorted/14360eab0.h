#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_146477d00 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6];
struct class_146477d00 { union { struct class_146477d00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146477d00 
#ifdef __cplusplus
struct class_146477d00 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146477d00) == 16, "");

struct class_146477d00;

struct class_146477d00 *sub_14360eab0(void);

#ifdef __cplusplus
}
#endif
