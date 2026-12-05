#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_146543f40 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[12]; \
    uint64_t f0x28_64;
struct class_146543f40 { union { struct class_146543f40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146543f40 
#ifdef __cplusplus
struct class_146543f40 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146543f40) == 48, "");

struct class_146543f40;

void sub_143cf16b0(uint64_t a1, struct class_146543f40 *a2);

#ifdef __cplusplus
}
#endif
