#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b17d70_0 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[16];
    uint64_t f0x74_64;
    uint32_t f0x7c_32;
    uint8_t f0x80_8;
    uint8_t _pad_0x81[3];
    uint64_t f0x84_64;
    uint8_t _pad_0x8c[48];
    uint32_t f0xbc_32;
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[19];
    uint32_t f0xd4_32;
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[3];
    uint64_t f0xdc_64;
    uint32_t f0xe4_32;
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[3];
    uint64_t f0xec_64;
    uint8_t f0xf4_8;
    uint8_t _pad_0xf5[3];
    uint64_t f0xf8_64;
    uint8_t f0x100_8;
    uint8_t _pad_0x101[23];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b17d70_0) == 296, "");

struct s_145b17d70_0;

extern const v256_t g_14617ea40;

struct s_145b17d70_0 *sub_145b17d70(struct s_145b17d70_0 *a1);

#ifdef __cplusplus
}
#endif
