#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146187b40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5;
struct class_146187b40_vtbl { FD_SLOTS_class_146187b40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146187b40_vtbl) == 48, "");
#define FD_FIELDS_class_146187b40 \
    uint64_t f0x8_64;  \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7]; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[8]; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64; \
    uint8_t _pad_0x48[80]; \
    uint64_t f0x98_64; \
    uint8_t _pad_0xa0[8]; \
    uint64_t f0xa8_64; \
    uint8_t _pad_0xb0[80]; \
    uint64_t f0x100_64; \
    uint8_t _pad_0x108[8]; \
    uint64_t f0x110_64; \
    union { uint64_t f0x118_64; struct class_146187b40 *f0x118_p; }; \
    uint64_t f0x120_64; \
    uint64_t f0x128_64;  \
    uint64_t f0x130_64;  \
    uint64_t f0x138_64;
struct class_146187b40 { union { struct class_146187b40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146187b40 
#ifdef __cplusplus
struct class_146187b40 * ctor_2(); struct class_146187b40 * sub_145a15340(void *a2); uint64_t vf5(); void ctor(); void vf1(uint64_t a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146187b40) == 320, "");
#define s_141ce7020_0 class_146187b40

#define s_141ce7020_0 class_146187b40
struct class_146187b40;

int32_t sub_141ce7020(struct s_141ce7020_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
