#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146205cb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146205cb0_vtbl { FD_SLOTS_class_146205cb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146205cb0_vtbl) == 48, "");
#define FD_FIELDS_class_146205cb0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;
struct class_146205cb0 { union { struct class_146205cb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146205cb0 
#ifdef __cplusplus
struct class_146205cb0 * ctor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146205cb0) == 32, "");

struct class_146205cb0;

struct class_146205cb0 *sub_1426433c0(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
