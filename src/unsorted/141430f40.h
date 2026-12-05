#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141430f40_1 s_140001440_32

struct s_141430f40_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141430f40_0) == 56, "");

struct s_141430f40_0;
struct s_140001440_32;

int8_t sub_141430f40(struct s_141430f40_0 *a1, struct s_141430f40_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
