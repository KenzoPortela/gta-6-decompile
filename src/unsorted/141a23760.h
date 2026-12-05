#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a23760_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[48];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[48];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint8_t _pad_0x78[24];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[28];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[28];
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint8_t _pad_0xd8[24];
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[76];
            uint32_t f0x140_32;
            uint8_t _pad_0x144[4];
            uint64_t f0x148_64;
            uint32_t f0x150_32;
            uint8_t _pad_0x154[4];
            uint64_t f0x158_64;
            uint32_t f0x160_32;
            uint8_t _pad_0x164[20];
            uint32_t f0x178_32;
            uint8_t _pad_0x17c[20];
            uint32_t f0x190_32;
            uint8_t f0x194_8;
            uint8_t _pad_0x195[67];
            uint64_t f0x1d8_64;
            uint32_t f0x1e0_32;
            uint8_t _pad_0x1e4[4];
            uint64_t f0x1e8_64;
            uint32_t f0x1f0_32;
            uint8_t _pad_0x1f4[4];
            uint8_t f0x1f8_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[48];
            uint64_t f0x38_64;
            uint8_t _pad1_0x40[48];
            uint64_t f0x70_64;
            uint8_t _pad1_0x78[24];
            uint64_t f0x90_64;
            uint8_t _pad1_0x98[24];
            uint64_t f0xb0_64;
            uint8_t _pad1_0xb8[24];
            uint64_t f0xd0_64;
            uint8_t _pad1_0xd8[24];
            uint64_t f0xf0_64;
            uint8_t _pad1_0xf8[90];
            uint16_t f0x152_16;
            uint8_t _pad1_0x154[14];
            uint16_t f0x162_16;
            uint8_t _pad1_0x164[142];
            uint16_t f0x1f2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a23760_0) == 505, "");

struct s_141a23760_0;

uint64_t sub_141a23760(struct s_141a23760_0 *a1);

#ifdef __cplusplus
}
#endif
