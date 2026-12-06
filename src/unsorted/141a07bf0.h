#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14638be60 \
    fn_t vf0; \
    fn_t vf1;
struct class_14638be60_vtbl { FD_SLOTS_class_14638be60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638be60_vtbl) == 16, "");
#define FD_FIELDS_class_14638be60 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[3]; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    union { uint32_t f0x28_32; float f0x28_f32; }; \
    uint8_t _pad_0x2c[8]; \
    uint32_t f0x34_32; \
    union { uint32_t f0x38_32; float f0x38_f32; }; \
    union { uint32_t f0x3c_32; float f0x3c_f32; }; \
    union { uint32_t f0x40_32; float f0x40_f32; }; \
    union { uint32_t f0x44_32; float f0x44_f32; }; \
    uint64_t f0x48_64; \
    uint8_t _pad_0x50[48]; \
    uint8_t f0x80_8; \
    uint8_t _pad_0x81[7];
struct class_14638be60 { union { struct class_14638be60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638be60 
#ifdef __cplusplus
struct class_14638be60 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638be60) == 136, "");

struct class_14638be60;

struct class_14638be60 *sub_141a07bf0(void);

#ifdef __cplusplus
}
#endif
