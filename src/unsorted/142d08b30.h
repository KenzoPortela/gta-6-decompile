#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d08b30_0 s_1400ff250_0

struct s_142d08b30_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[352];
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d08b30_32) == 364, "");

struct s_1400ff250_0;

void *sub_142d08b30(struct s_142d08b30_0 *a1);

#ifdef __cplusplus
}
#endif
