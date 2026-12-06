#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14528a6c0_0 s_140001440_32
#define s_14528a6c0_32 s_14528a6c0_16

struct s_14528a6c0_16 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[176];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14528a6c0_16) == 204, "");

struct s_140001440_32;

void sub_14528a6c0(struct s_14528a6c0_0 *a1);

#ifdef __cplusplus
}
#endif
