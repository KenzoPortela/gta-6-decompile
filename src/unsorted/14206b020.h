#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14206b020_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[48];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[3];
            uint8_t f0x47_8;
            uint8_t _pad_0x48[40];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[40];
            uint64_t f0xa0_64;
            uint16_t f0xa8_16;
            uint8_t _pad_0xaa[2];
            uint64_t f0xac_64;
            uint16_t f0xb4_16;
            uint8_t _pad_0xb6[2];
            uint64_t f0xb8_64;
            uint16_t f0xc0_16;
            uint8_t _pad_0xc2[50];
            uint64_t f0xf4_64;
            uint8_t _pad_0xfc[4];
            uint32_t f0x100_32;
            uint8_t _pad_0x104[20];
            uint64_t f0x118_64;
            uint16_t f0x120_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[67];
            uint32_t f0x43_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14206b020_0) == 290, "");

struct s_14206b020_0;

struct s_14206b020_0 *sub_14206b020(struct s_14206b020_0 *a1);

#ifdef __cplusplus
}
#endif
