#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_1465c5e90 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465c5e90 { union { struct class_1465c5e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c5e90 
#ifdef __cplusplus
struct class_1465c5e90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5e90) == 24, "");

struct class_1465c5e90;

struct class_1465c5e90 *sub_144314020(void);

#ifdef __cplusplus
}
#endif
