#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14658f670 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14658f670_vtbl { FD_SLOTS_class_14658f670 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658f670_vtbl) == 56, "");
#define FD_FIELDS_class_14658f670 \
    union { uint32_t f0x8_32; float f0x8_f32; }; \
    union { uint32_t f0xc_32; float f0xc_f32; }; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    union { uint32_t f0x14_32; float f0x14_f32; };
struct class_14658f670 { union { struct class_14658f670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658f670 
#ifdef __cplusplus
struct class_14658f670 * ctor(); uint64_t vf5(struct s_14402b470_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658f670) == 24, "");

struct class_14658f670;

extern const uint8_t g_14658f670[];

struct class_14658f670 *sub_141601810(void);

#ifdef __cplusplus
}
#endif
