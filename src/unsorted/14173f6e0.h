#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_1465fdc80 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint64_t f0x10_64;
struct class_1465fdc80 { union { struct class_1465fdc80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fdc80 
#ifdef __cplusplus
struct class_1465fdc80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fdc80) == 24, "");

struct class_1465fdc80;

extern const uint8_t g_1465fdc80[];

struct class_1465fdc80 *sub_14173f6e0(void);

#ifdef __cplusplus
}
#endif
