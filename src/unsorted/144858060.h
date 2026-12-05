#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144858060_33 s_144858060_32

#define FD_SLOTS_class_1461de410 \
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
    fn_t vf15;
struct class_1461de410_vtbl { FD_SLOTS_class_1461de410 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461de410_vtbl) == 128, "");
#define FD_FIELDS_class_1461de410 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[216]; \
            uint64_t f0xe0_64;  \
            uint64_t f0xe8_64; \
            uint8_t _pad_0xf0[4]; \
            uint64_t f0xf4_64; \
            uint8_t _pad_0xfc[24]; \
            uint64_t f0x114_64; \
            uint8_t _pad_0x11c[4]; \
            uint64_t f0x120_64; \
            uint64_t f0x128_64; \
            uint32_t f0x130_32; \
            uint64_t f0x134_64; \
            uint32_t f0x13c_32; \
            uint8_t _pad_0x140[16]; \
            uint32_t f0x150_32; \
            uint64_t f0x154_64; \
            uint32_t f0x15c_32; \
            uint64_t f0x160_64; \
            union { uint32_t f0x168_32; float f0x168_f32; }; \
            uint32_t f0x16c_32; \
            uint32_t f0x170_32; \
            union { uint32_t f0x174_32; float f0x174_f32; }; \
            uint32_t f0x178_32; \
            uint32_t f0x17c_32; \
            union { uint32_t f0x180_32; float f0x180_f32; }; \
            uint32_t f0x184_32; \
            union { uint32_t f0x188_32; float f0x188_f32; }; \
            uint32_t f0x18c_32; \
            uint32_t f0x190_32; \
            union { uint32_t f0x194_32; float f0x194_f32; }; \
            uint32_t f0x198_32; \
            uint32_t f0x19c_32; \
            union { uint32_t f0x1a0_32; float f0x1a0_f32; }; \
            uint32_t f0x1a4_32; \
            uint8_t f0x1a8_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[352]; \
            uint64_t f0x168_64; \
            uint8_t _pad1_0x170[4]; \
            uint64_t f0x174_64; \
            uint8_t _pad1_0x17c[24]; \
            uint64_t f0x194_64; \
            uint8_t _pad1_0x19c[4]; \
            uint64_t f0x1a0_64; \
        }; \
    };
struct class_1461de410 { union { struct class_1461de410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461de410 
#ifdef __cplusplus
float sub_144858350(); float vf10(); void vf2(struct s_144858060_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461de410) == 425, "");
struct s_144858060_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[4];
    uint16_t f0x5_16;
    uint8_t _pad_0x7[30];
    uint32_t f0x25_32;
    uint32_t f0x29_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144858060_1) == 45, "");
struct s_144858060_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144858060_32) == 44, "");

struct class_1461de410;
struct s_144858060_1;

extern const v256_t g_146181840;


#ifdef __cplusplus
}
#endif
