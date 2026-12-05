#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14641ad90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2_deleting_dtor;
struct class_14641ad90_vtbl { FD_SLOTS_class_14641ad90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641ad90_vtbl) == 24, "");
#define FD_FIELDS_class_14641ad90 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t f0x15_8; \
    uint8_t _pad_0x16[2]; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    union { uint32_t f0x1c_32; float f0x1c_f32; }; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    union { uint32_t f0x28_32; float f0x28_f32; }; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64;
struct class_14641ad90 { union { struct class_14641ad90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641ad90 
#ifdef __cplusplus
struct class_14641ad90 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641ad90) == 56, "");
struct s_142027610_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142027610_32) == 28, "");

struct class_14641ad90;

int8_t class_14641ad90__vf0(struct class_14641ad90 *self, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
