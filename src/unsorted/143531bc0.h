#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143531bc0_1 s_1401b1c70_0

struct s_143531bc0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[64];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint8_t f0xd8_8;
    uint8_t f0xd9_8;
    uint8_t _pad_0xda[6];
    uint8_t f0xe0_8;
    uint8_t f0xe1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143531bc0_0) == 226, "");

struct s_143531bc0_0;
struct s_1401b1c70_0;

struct s_143531bc0_0 *sub_143531bc0(struct s_143531bc0_0 *a1, struct s_143531bc0_1 *a2);

#ifdef __cplusplus
}
#endif
