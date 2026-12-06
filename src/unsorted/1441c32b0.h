#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465b50a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465b50a0_vtbl { FD_SLOTS_class_1465b50a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b50a0_vtbl) == 56, "");
#define FD_FIELDS_class_1465b50a0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint32_t f0x1c_32;
struct class_1465b50a0 { union { struct class_1465b50a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b50a0 
#ifdef __cplusplus
struct class_1465b4e30 * vf4(struct s_140001550_33 *a2, struct s_140143bb0_42 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b50a0) == 32, "");

struct class_1465b50a0;

extern const uint8_t g_1465b50a0[];

struct class_1465b50a0 *sub_1441c32b0(void);

#ifdef __cplusplus
}
#endif
