#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bca8d0_32 s_140003340_34

struct s_142bca8d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bca8d0_0) == 56, "");

struct s_142bca8d0_0;

struct s_142bca8d0_0 *sub_142bca8d0(struct s_142bca8d0_0 *a1, uint32_t a2, uint32_t a3, float a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
