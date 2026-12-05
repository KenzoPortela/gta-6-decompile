#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14130f030_0 s_14130f000_0
#define s_14130f670_0 s_14130f000_0
#define s_14130f030_34 s_140025f40_2
#define s_14130f030_35 s_140007f90_1
#define s_14130f030_36 s_140063cc0_0
#define s_14130f520_33 s_140040120_33
#define s_14130f520_34 s_14000e2a0_37
#define s_14130f670_32 s_140007b80_0

struct s_14130f000_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1];
            uint8_t f0x1_8;
            uint8_t _pad_0x2[14];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[48];
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint8_t f0x60_8;
            uint8_t _pad_0x61[8];
            uint8_t f0x69_8;
            uint8_t _pad_0x6a[182];
            uint64_t f0x120_64;
            uint32_t f0x128_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130f000_0) == 300, "");
struct s_14130f030_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130f030_32) == 24, "");
struct s_14130f030_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[92];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[48];
    uint64_t f0xa8_64;
    uint16_t f0xb0_16;
    uint8_t _pad_0xb2[38];
    uint8_t f0xd8_8;
    uint8_t f0xd9_8;
    uint8_t f0xda_8;
    uint8_t _pad_0xdb[1];
    uint8_t f0xdc_8;
    uint8_t _pad_0xdd[1];
    uint8_t f0xde_8;
    uint8_t f0xdf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130f030_33) == 224, "");
struct s_14130f520_32 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130f520_32) == 336, "");
struct s_14130f670_1 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[36];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
    uint16_t f0xa2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130f670_1) == 164, "");
struct s_14130f670_33 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[16];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130f670_33) == 344, "");
struct s_14130f670_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130f670_34) == 24, "");

struct s_14130f000_0;
struct s_14130f000_0;
struct s_14130f000_0;
struct s_14130f670_1;

void sub_14130f000(struct s_14130f000_0 *a1);
void sub_14130f030(struct s_14130f030_0 *a1);
int8_t sub_14130f520(uint32_t a1, uint32_t a2);
int8_t sub_14130f670(struct s_14130f670_0 *a1, struct s_14130f670_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
