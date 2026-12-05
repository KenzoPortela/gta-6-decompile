#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466c83d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1466c83d0_vtbl { FD_SLOTS_class_1466c83d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466c83d0_vtbl) == 88, "");
#define FD_FIELDS_class_1466c83d0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[24]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[236]; \
            union { uint32_t f0x110_32; float f0x110_f32; }; \
            union { uint32_t f0x114_32; float f0x114_f32; }; \
            union { uint32_t f0x118_32; float f0x118_f32; }; \
            uint32_t f0x11c_32; \
            uint8_t _pad_0x120[64]; \
            union { uint32_t f0x160_32; float f0x160_f32; }; \
            uint8_t f0x164_8; \
            uint8_t _pad_0x165[27]; \
            uint32_t f0x180_32; \
            uint32_t f0x184_32; \
            uint8_t _pad_0x188[4]; \
            uint32_t f0x18c_32; \
            uint32_t f0x190_32; \
            uint32_t f0x194_32; \
            uint32_t f0x198_32; \
            uint32_t f0x19c_32; \
            uint32_t f0x1a0_32; \
            uint8_t _pad_0x1a4[4]; \
            uint64_t f0x1a8_64;  \
            uint32_t f0x1b0_32; \
            uint32_t f0x1b4_32; \
            union { uint32_t f0x1b8_32; float f0x1b8_f32; }; \
            union { uint32_t f0x1bc_32; float f0x1bc_f32; }; \
            union { uint32_t f0x1c0_32; float f0x1c0_f32; }; \
            union { uint32_t f0x1c4_32; float f0x1c4_f32; }; \
            uint8_t f0x1c8_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[348]; \
            uint16_t f0x164_16; \
        }; \
    };
struct class_1466c83d0 { union { struct class_1466c83d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466c83d0 
#ifdef __cplusplus
float sub_144a237c0(struct s_14013b300_32 *a2, struct s_14013b300_32 *a3); float sub_144a23850(struct s_1403b85a0_0 *a2, struct s_1403b85a0_0 *a3); float sub_144a23920(struct s_144a21e40_2 *a2, struct s_144a21e40_2 *a3); float sub_144a239e0(uint64_t a2, uint64_t a3); float vf7(void *a2, void *a3, uint32_t a4); float vf8(struct s_144a23270_1 *a2, struct s_144a23270_1 *a3, uint64_t a4); int8_t sub_144a22ad0(void *a2); int8_t vf4(); struct class_1466c83d0 * ctor(struct s_1400016d0_33 *a2, struct class_1465addd0 *a3, uint32_t a4, uint8_t a5, uint32_t a6); struct class_1466c83d0 * ctor_3(struct class_1465ad8c0 *a2, uint32_t a3, uint32_t a4); struct class_1466c83d0 * vf0(uint32_t a2); uint128_t sub_144a238f0(float a2, uint128_t a3); uint64_t sub_144a23520(void *a2, void *a3, uint64_t a4); void * sub_144a23a10(void *a2, uint32_t a3, void *a4); void ctor_2(); void sub_144a22a90(struct s_1400016d0_33 *a2, void *a3); void sub_144a23470(void *a2, void *a3, uint64_t a4); void sub_144a238a0(struct s_140461c60_34 *a2, struct s_140461c60_34 *a3); void sub_144a23970(struct s_14004af20_35 *a2, struct s_14004af20_35 *a3); void sub_144a23ef0(); void vf10(uint128_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6); void vf5(struct s_140316980_32 *a2, uint32_t a3); void vf6(struct s_1400016d0_33 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466c83d0) == 457, "");
#define s_1418edfa0_32 class_1466c83d0

struct class_1465adee0;

extern uint64_t g_14a02d018;

void class_1465adee0__vf5(struct class_1465adee0 *self, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
