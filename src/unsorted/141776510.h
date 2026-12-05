#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141776510_32 s_140001440_34
#define s_141776510_34 s_1400095a0_32
#define s_141776510_36 s_1400019e0_34
#define s_141776510_38 s_1400095a0_32
#define s_141776510_41 s_140003c30_33
#define s_141776510_42 s_14048b700_65
#define s_141776510_43 s_14003d350_38
#define s_141776510_44 s_1400019e0_34
#define s_141776510_45 s_14002e3c0_35
#define s_141776510_46 s_140d11990_0

struct s_141776510_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[60];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint16_t f0x48_16;
            uint8_t _pad_0x4a[6];
            uint64_t f0x50_64;
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint8_t f0x5c_8;
            uint8_t _pad_0x5d[3];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint8_t f0x7c_8;
            uint8_t f0x7d_8;
            uint8_t f0x7e_8;
            uint8_t f0x7f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776510_0) == 128, "");
struct s_141776510_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776510_33) == 49, "");
struct s_141776510_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[1];
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776510_35) == 84, "");
struct s_141776510_37 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[8];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[8];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[8];
    uint64_t f0x148_64;
    uint8_t _pad_0x150[8];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[8];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[8];
    uint64_t f0x178_64;
    uint64_t f0x180_64;
    uint8_t _pad_0x188[344];
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[80];
    uint64_t f0x338_64;
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776510_37) == 840, "");
struct s_141776510_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776510_39) == 16, "");
struct s_141776510_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776510_40) == 40, "");

struct s_14095b900_0;
struct s_141776510_0;

int32_t sub_141776510(struct s_141776510_0 *a1, struct s_14095b900_0 *a2, void *a3);

#ifdef __cplusplus
}
#endif
