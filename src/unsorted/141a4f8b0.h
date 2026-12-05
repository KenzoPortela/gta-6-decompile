#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a4f8b0_33 s_14183f6f0_1
#define s_141a4f8b0_32 s_1402f1740_32
#define s_141a4f8b0_35 s_14060e130_33
#define s_141a4fdf0_0 s_1415107e0_32

#define FD_SLOTS_class_1464ee3c0 \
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
    fn_t vf12;
struct class_1464ee3c0_vtbl { FD_SLOTS_class_1464ee3c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ee3c0_vtbl) == 104, "");
#define FD_FIELDS_class_1464ee3c0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            uint32_t f0x44_32; \
            uint16_t f0x48_16; \
            uint8_t _pad_0x4a[2]; \
            uint8_t f0x4c_8; \
            uint8_t f0x4d_8; \
            uint8_t f0x4e_8; \
            uint8_t f0x4f_8; \
            uint8_t f0x50_8; \
            uint8_t f0x51_8; \
            uint8_t f0x52_8; \
            uint8_t f0x53_8; \
            uint8_t f0x54_8; \
            uint8_t f0x55_8; \
            uint8_t f0x56_8; \
            uint8_t f0x57_8; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[36]; \
            uint64_t f0x2c_64; \
        }; \
    };
struct class_1464ee3c0 { union { struct class_1464ee3c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ee3c0 
#ifdef __cplusplus
int32_t vf6(struct s_141a4f8b0_1 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ee3c0) == 96, "");
struct s_141a4f8b0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a4f8b0_1) == 88, "");
struct s_141a4fe00_0 {
    uint8_t _pad_0x0[1204];
    uint32_t f0x4b4_32;
    uint32_t f0x4b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a4fe00_0) == 1212, "");
#define s_141a4f8b0_34 class_146628a10

struct class_146409f00;
struct class_1464ee3c0;
struct s_141a4f8b0_1;

void sub_141a4fdf0(struct class_146409f00 *a1, uint16_t a2);
void sub_141a4fe00(struct class_146409f00 *a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
