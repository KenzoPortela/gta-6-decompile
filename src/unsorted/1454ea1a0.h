#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454ea1a0_32 s_140001550_32
#define s_1454ea1a0_33 s_140005030_32
#define s_1454ea1a0_34 s_140001550_33
#define s_1454ea1a0_35 s_140001550_33
#define s_1454ea1a0_38 s_140001550_33
#define s_1454ea1a0_39 s_140001550_33
#define s_1454ea1a0_40 s_140001550_33

struct s_1454ea1a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint32_t f0x20_32;
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint32_t f0x30_32;
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint32_t f0x40_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[1];
            uint8_t f0x5_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454ea1a0_0) == 68, "");
struct s_1454ea1a0_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad1_0x2[6];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454ea1a0_36) == 16, "");
struct s_1454ea1a0_37 {
    uint8_t _pad_0x0[4184];
    uint64_t f0x1058_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454ea1a0_37) == 4192, "");

struct s_1454ea1a0_0;

extern const uint8_t g_1467631d0[];

__regs_t sub_1454ea1a0(struct s_1454ea1a0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
