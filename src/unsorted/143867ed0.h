#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143867ed0_33 s_140001440_32

struct s_143867ed0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[328];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143867ed0_32) == 401, "");

void sub_143867ed0(uint32_t a1);

#ifdef __cplusplus
}
#endif
