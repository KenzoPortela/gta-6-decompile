#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cb32d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[8];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint16_t f0x6c_16;
            uint16_t f0x6e_16;
            uint32_t f0x70_32;
            uint8_t f0x74_8;
            uint8_t _pad_0x75[3];
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint8_t f0x94_8;
            uint8_t _pad_0x95[3];
            uint64_t f0x98_64;
            uint8_t f0xa0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint64_t f0x68_64;
            uint8_t _pad1_0x70[8];
            uint64_t f0x78_64;
            uint8_t _pad1_0x80[20];
            uint32_t f0x94_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cb32d0_0) == 161, "");

struct s_141cb32d0_0;

struct s_141cb32d0_0 *sub_141cb32d0(struct s_141cb32d0_0 *a1);

#ifdef __cplusplus
}
#endif
