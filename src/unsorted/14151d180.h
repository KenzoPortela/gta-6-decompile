#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14151d180_1 s_1400016d0_33

struct s_14151d180_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[21];
            uint64_t f0x1d_64;
            uint8_t _pad_0x25[19];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[40];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint8_t _pad_0x80[14];
            uint64_t f0x8e_64;
            uint8_t _pad_0x96[2];
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[140];
            uint32_t f0x140_32;
            uint32_t f0x144_32;
            uint32_t f0x148_32;
            uint8_t _pad_0x14c[148];
            uint32_t f0x1e0_32;
            uint8_t _pad_0x1e4[108];
            uint32_t f0x250_32;
            uint32_t f0x254_32;
            uint8_t _pad_0x258[112];
            uint64_t f0x2c8_64;
            uint64_t f0x2d0_64;
            uint64_t f0x2d8_64;
            uint32_t f0x2e0_32;
            uint8_t _pad_0x2e4[60];
            uint64_t f0x320_64;
            uint8_t _pad_0x328[232];
            uint64_t f0x410_64;
            uint64_t f0x418_64;
            uint8_t _pad_0x420[8];
            uint64_t f0x428_64;
            uint8_t _pad_0x430[8];
            uint32_t f0x438_32;
            uint8_t _pad_0x43c[4];
            uint32_t f0x440_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad1_0x24[108];
            uint32_t f0x90_32;
            uint8_t _pad1_0x94[20];
            uint64_t f0xa8_64;
            uint8_t _pad1_0xb0[144];
            uint64_t f0x140_64;
            uint8_t _pad1_0x148[476];
            uint32_t f0x324_32;
            uint8_t _pad1_0x328[272];
            uint64_t f0x438_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[145];
            uint8_t f0x91_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151d180_0) == 1092, "");

struct s_14151d180_0;
struct s_1400016d0_33;
#define s_1451ba480_0 class_1463ca1c0
struct class_1463ca1c0;

__regs_t sub_14151d180(struct s_14151d180_0 *a1, struct s_14151d180_1 *a2, struct s_1451ba480_0 *a3);

#ifdef __cplusplus
}
#endif
