#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e27c30_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e27c30_0) == 56, "");

struct s_143e27c30_0;

extern const v256_t g_146178f80;

struct s_143e27c30_0 *sub_143e27c30(struct s_143e27c30_0 *a1);

#ifdef __cplusplus
}
#endif
