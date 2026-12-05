#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142031c90_32 s_142031c90_16

struct s_142031c90_16 {
    uint8_t _pad_0x0[976];
    uint64_t f0x3d0_64;
    uint32_t f0x3d8_32;
    uint8_t _pad_0x3dc[4];
    uint32_t f0x3e0_32;
    uint8_t _pad_0x3e4[4];
    uint8_t f0x3e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142031c90_16) == 1001, "");

struct s_142031c90_16;

struct s_142031c90_16 *sub_142031c90(uint128_t a1);

#ifdef __cplusplus
}
#endif
