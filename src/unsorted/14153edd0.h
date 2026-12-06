#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465eaf10 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17;
struct class_1465eaf10_vtbl { FD_SLOTS_class_1465eaf10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eaf10_vtbl) == 144, "");
#define FD_FIELDS_class_1465eaf10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[4]; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[24]; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            union { uint32_t f0x44_32; float f0x44_f32; }; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            uint32_t f0x4c_32; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            uint8_t _pad_0x60[16]; \
            union { uint32_t f0x70_32; float f0x70_f32; }; \
            union { uint32_t f0x74_32; float f0x74_f32; }; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[40]; \
            union { uint32_t f0xa4_32; float f0xa4_f32; }; \
            uint32_t f0xa8_32; \
            uint32_t f0xac_32; \
            union { uint32_t f0xb0_32; float f0xb0_f32; }; \
            union { uint32_t f0xb4_32; float f0xb4_f32; }; \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint32_t f0xc8_32; \
            uint8_t f0xcc_8; \
            uint8_t f0xcd_8; \
            uint8_t _pad_0xce[1]; \
            uint8_t f0xcf_8; \
            uint8_t f0xd0_8; \
            uint8_t f0xd1_8; \
            uint8_t _pad_0xd2[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[104]; \
            uint64_t f0x70_64; \
            uint8_t _pad1_0x78[68]; \
            uint64_t f0xbc_64; \
            uint8_t _pad1_0xc4[8]; \
            uint32_t f0xcc_32; \
        }; \
    };
struct class_1465eaf10 { union { struct class_1465eaf10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eaf10 
#ifdef __cplusplus
int8_t vf10(struct s_141c3d480_1 *a2); int8_t vf11(struct s_1459b4a70_1 *a2); struct class_1465eaf10 * vf4(); struct s_141cfccc0_37 * vf7(struct s_141cfccc0_1 *a2); void * vf17(void *a2, struct s_14153edf0_2 *a3); void sub_141ca6c20(void *a2, struct s_141c3d480_34 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465eaf10) == 216, "");

struct class_1465eaf10;
struct s_14153edf0_2;


#ifdef __cplusplus
}
#endif
