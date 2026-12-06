#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413a3eb0_33 s_140285ff0_33
#define s_1413a3eb0_1 s_140288300_33
#define s_1413a4620_34 s_140288300_33
#define s_1413a4360_32 s_140eaf320_0
#define s_1413a4360_33 s_140eaf320_0
#define s_1413a4360_34 s_140eaf320_0
#define s_1413a4360_0 s_140eb6670_33
#define s_1413a4360_1 s_140eb6670_33
#define s_1413a4620_0 s_1413a3eb0_0
#define s_1413a4620_32 s_1413a3eb0_16
#define s_1413a42c0_32 s_140045f20_0
#define s_1413a4620_33 s_140108a20_32

struct s_1413a3eb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[56];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[156];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint8_t _pad_0x114[12];
    union { uint32_t f0x120_32; float f0x120_f32; };
    uint8_t _pad_0x124[36];
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint32_t f0x150_32;
    uint8_t _pad_0x154[28];
    uint8_t f0x170_8;
    uint8_t _pad_0x171[1119];
    union { uint32_t f0x5d0_32; float f0x5d0_f32; };
    uint64_t f0x5d4_64;
    uint64_t f0x5dc_64;
    uint32_t f0x5e4_32;
    uint32_t f0x5e8_32;
    uint8_t _pad_0x5ec[4];
    uint64_t f0x5f0_64;
    uint64_t f0x5f8_64;
    uint64_t f0x600_64;
    uint8_t _pad_0x608[48];
    uint16_t f0x638_16;
    uint8_t _pad_0x63a[14];
    uint32_t f0x648_32;
    uint8_t _pad_0x64c[1020];
    uint64_t f0xa48_64;
    uint8_t _pad_0xa50[16];
    uint64_t f0xa60_64;
    uint32_t f0xa68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3eb0_0) == 2668, "");
struct s_1413a3eb0_16 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[88];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[4];
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[68];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[116];
    uint16_t f0x14c_16;
    uint8_t _pad_0x14e[4];
    uint8_t f0x152_8;
    uint8_t f0x153_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3eb0_16) == 340, "");
struct s_1413a3eb0_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[88];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[4];
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[68];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[116];
    uint16_t f0x14c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3eb0_32) == 334, "");
struct s_1413a3eb0_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            uint32_t f0x18_32;
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[2];
            uint32_t f0x26_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3];
            uint8_t f0x3_8;
            uint8_t _pad1_0x4[7];
            uint8_t f0xb_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3eb0_34) == 42, "");
struct s_1413a42c0_0 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a42c0_0) == 64, "");

struct s_1413a3eb0_0;
struct s_140288300_33;
struct s_1413a42c0_0;
struct s_140eb6670_33;
struct s_140eb6670_33;
struct s_1413a3eb0_0;

void sub_1413a3eb0(struct s_1413a3eb0_0 *a1, struct s_1413a3eb0_1 *a2);
uint64_t sub_1413a4290(void *a1, uint64_t a2);
uint64_t sub_1413a42b0(uint64_t a1, uint64_t a2);
struct s_1413a42c0_0 *sub_1413a42c0(struct s_1413a42c0_0 *a1, void *a2);
struct s_1413a4360_0 *sub_1413a4360(struct s_1413a4360_0 *a1, struct s_1413a4360_1 *a2);
void sub_1413a4620(struct s_1413a4620_0 *a1);

#ifdef __cplusplus
}
#endif
