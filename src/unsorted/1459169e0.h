#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1459169e0_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[16];
    uint64_t f0x54_64;
    uint64_t f0x5c_64;
    uint64_t f0x64_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459169e0_0) == 108, "");

struct s_1459169e0_0;

extern const v256_t g_146170f40;

struct s_1459169e0_0 *sub_1459169e0(struct s_1459169e0_0 *a1);

#ifdef __cplusplus
}
#endif
