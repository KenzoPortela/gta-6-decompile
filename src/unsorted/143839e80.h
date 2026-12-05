#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143839e80_32 {
    uint8_t _pad_0x0[1252];
    uint32_t f0x4e4_32;
    uint8_t _pad_0x4e8[101];
    uint8_t f0x54d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143839e80_32) == 1358, "");

int8_t sub_143839e80(uint32_t a1);

#ifdef __cplusplus
}
#endif
