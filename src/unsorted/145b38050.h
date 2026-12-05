#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b38050_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[12];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint8_t f0x48_8;
            uint8_t _pad_0x49[7];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[36];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[7];
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[7];
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[4];
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            uint64_t f0xd0_64;
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint64_t f0xe0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
            uint8_t _pad1_0x14[30];
            uint16_t f0x32_16;
            uint8_t _pad1_0x34[38];
            uint16_t f0x5a_16;
            uint8_t _pad1_0x5c[14];
            uint16_t f0x6a_16;
            uint8_t _pad1_0x6c[54];
            uint16_t f0xa2_16;
            uint8_t _pad1_0xa4[22];
            uint16_t f0xba_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b38050_0) == 232, "");

struct s_145b38050_0;

struct s_145b38050_0 *sub_145b38050(struct s_145b38050_0 *a1);

#ifdef __cplusplus
}
#endif
