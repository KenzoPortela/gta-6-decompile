#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146561a80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146561a80_vtbl { FD_SLOTS_class_146561a80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146561a80_vtbl) == 32, "");
#define FD_FIELDS_class_146561a80 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[8]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[56]; \
    uint8_t f0x60_8;
struct class_146561a80 { union { struct class_146561a80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146561a80 
#ifdef __cplusplus
struct class_146561a80 * vf0(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146561a80) == 97, "");
#define s_143f23f40_32 class_146628a10

struct class_146561a80;


#ifdef __cplusplus
}
#endif
