#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ed13a0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[131];
    uint64_t f0x84_64;
    uint32_t f0x8c_32;
    uint16_t f0x90_16;
    uint8_t _pad_0x92[2];
    uint64_t f0x94_64;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[24];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[28];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ed13a0_0) == 228, "");

struct s_145ed13a0_0;

extern const v256_t g_146169a60;
extern const v256_t g_146169a80;
extern const v256_t g_146169aa0;
extern const v256_t g_146169ac0;

struct s_145ed13a0_0 *sub_145ed13a0(struct s_145ed13a0_0 *a1);

#ifdef __cplusplus
}
#endif
