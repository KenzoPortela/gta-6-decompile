#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141e23040_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[15];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[12];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint8_t f0x70_8;
            uint8_t _pad_0x71[31];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint8_t _pad_0x98[48];
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[20];
            uint8_t f0xe0_8;
            uint8_t _pad_0xe1[23];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[23];
            uint32_t f0x110_32;
            uint8_t _pad_0x114[12];
            uint64_t f0x120_64;
            uint8_t _pad_0x128[16];
            uint64_t f0x138_64;
            uint8_t f0x140_8;
            uint8_t _pad_0x141[3];
            uint8_t f0x144_8;
            uint8_t _pad_0x145[27];
            uint8_t f0x160_8;
            uint8_t _pad_0x161[351];
            uint16_t f0x2c0_16;
            uint8_t _pad_0x2c2[78];
            uint32_t f0x310_32;
            uint16_t f0x314_16;
            uint8_t _pad_0x316[2];
            uint32_t f0x318_32;
            uint8_t _pad_0x31c[12];
            uint8_t f0x328_8;
            uint8_t _pad_0x329[7];
            uint32_t f0x330_32;
            uint8_t _pad_0x334[12];
            uint8_t f0x340_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t _pad1_0x40[48];
            uint64_t f0x70_64;
            uint8_t _pad1_0x78[200];
            uint32_t f0x140_32;
            uint8_t _pad1_0x144[460];
            uint64_t f0x310_64;
            uint64_t f0x318_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e23040_2) == 833, "");
#define s_141e23040_0 class_14641c458
#define s_141e23040_32 class_1465c1168
#define s_141e23040_33 class_146628a10

#define s_141e23040_0 class_14641c458
struct class_14641c458;
struct s_141e23040_2;

int32_t sub_141e23040(struct s_141e23040_0 *a1, uint32_t a2, struct s_141e23040_2 *a3);

#ifdef __cplusplus
}
#endif
