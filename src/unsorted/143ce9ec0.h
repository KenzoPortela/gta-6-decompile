#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ce9ec0_33 s_14080a080_32

struct s_143ce9ec0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ce9ec0_32) == 16, "");

uint64_t sub_143ce9ec0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
