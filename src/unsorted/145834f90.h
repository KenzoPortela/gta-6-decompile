#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145834f90_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            uint32_t f0x78_32;
            uint16_t f0x7c_16;
            uint8_t f0x7e_8;
            uint8_t _pad_0x7f[89];
            uint32_t f0xd8_32;
            uint16_t f0xdc_16;
            uint8_t f0xde_8;
            uint8_t _pad_0xdf[1];
            uint64_t f0xe0_64;
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[16];
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[12];
            uint32_t f0x10c_32;
            uint64_t f0x110_64;
            uint8_t _pad_0x118[8];
            uint8_t f0x120_8;
            uint8_t _pad_0x121[111];
            uint32_t f0x190_32;
            uint8_t _pad_0x194[3];
            uint8_t f0x197_8;
            uint32_t f0x198_32;
            uint8_t _pad_0x19c[52];
            uint64_t f0x1d0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[403];
            uint32_t f0x193_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145834f90_0) == 472, "");

struct s_145834f90_0;

struct s_145834f90_0 *sub_145834f90(struct s_145834f90_0 *a1);

#ifdef __cplusplus
}
#endif
