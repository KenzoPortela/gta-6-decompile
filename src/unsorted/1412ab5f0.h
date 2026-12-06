#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14658f280 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14658f280_vtbl { FD_SLOTS_class_14658f280 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658f280_vtbl) == 56, "");
#define FD_FIELDS_class_14658f280 \
    union { uint32_t f0x8_32; float f0x8_f32; }; \
    union { uint32_t f0xc_32; float f0xc_f32; }; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    union { uint32_t f0x1c_32; float f0x1c_f32; }; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    union { uint32_t f0x28_32; float f0x28_f32; }; \
    union { uint32_t f0x2c_32; float f0x2c_f32; }; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4];
struct class_14658f280 { union { struct class_14658f280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658f280 
#ifdef __cplusplus
struct class_14658f280 * ctor(); uint64_t vf5(struct s_14402c0a0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658f280) == 72, "");

struct class_14658f280;

extern const uint8_t g_14658f280[];

struct class_14658f280 *sub_1412ab5f0(void);

#ifdef __cplusplus
}
#endif
