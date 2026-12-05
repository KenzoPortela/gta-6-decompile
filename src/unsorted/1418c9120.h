#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418c9120_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9120_0) == 40, "");

struct s_1418c9120_0;

struct s_1418c9120_0 *sub_1418c9120(struct s_1418c9120_0 *a1);

#ifdef __cplusplus
}
#endif
