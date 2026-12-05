#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b8eee0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[7];
            uint64_t f0x38_64;
            uint16_t f0x40_16;
            uint16_t f0x42_16;
            uint8_t _pad_0x44[4];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[7];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[8];
            uint32_t f0x7c_32;
            uint8_t f0x80_8;
            uint8_t _pad_0x81[7];
            uint64_t f0x88_64;
            uint16_t f0x90_16;
            uint16_t f0x92_16;
            uint8_t _pad_0x94[4];
            uint64_t f0x98_64;
            uint8_t f0xa0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
            uint8_t _pad1_0x14[22];
            uint16_t f0x2a_16;
            uint8_t _pad1_0x2c[20];
            uint32_t f0x40_32;
            uint8_t _pad1_0x44[22];
            uint16_t f0x5a_16;
            uint8_t _pad1_0x5c[52];
            uint32_t f0x90_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b8eee0_0) == 161, "");

struct s_145b8eee0_0;

uint128_t sub_145b8eea0(void);
struct s_145b8eee0_0 *sub_145b8eee0(struct s_145b8eee0_0 *a1);
uint128_t sub_145b8ef60(uint128_t a1);

#ifdef __cplusplus
}
#endif
