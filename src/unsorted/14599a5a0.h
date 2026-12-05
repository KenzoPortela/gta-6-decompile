#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14599a5a0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[68];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[48];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[32];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14599a5a0_0) == 216, "");

struct s_14599a5a0_0;

extern const v256_t g_146175b60;
extern const v256_t g_146175b80;
extern const v256_t g_146175ba0;

struct s_14599a5a0_0 *sub_14599a5a0(struct s_14599a5a0_0 *a1);

#ifdef __cplusplus
}
#endif
