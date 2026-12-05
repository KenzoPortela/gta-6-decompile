#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f8c5b0_3 s_140255650_32
#define s_141f8c5b0_32 s_14029c530_1
#define s_141f8c5b0_34 s_14006eb50_1
#define s_144ddf390_0 s_140088f00_0

#define FD_SLOTS_class_1461dcaf0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1461dcaf0_vtbl { FD_SLOTS_class_1461dcaf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461dcaf0_vtbl) == 16, "");
#define FD_FIELDS_class_1461dcaf0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_1461dcaf0 { union { struct class_1461dcaf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461dcaf0 
#ifdef __cplusplus
int8_t vf1(uint32_t a2, struct s_140088f00_0 *a3, struct s_140255650_32 *a4); struct class_1461dcaf0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461dcaf0) == 24, "");
struct s_141f8c5b0_33 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[9];
    union { uint32_t f0xe_32; float f0xe_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f8c5b0_33) == 18, "");

struct class_1461dcaf0;
struct s_140255650_32;
struct s_140088f00_0;


#ifdef __cplusplus
}
#endif
