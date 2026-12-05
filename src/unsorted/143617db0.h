#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143617db0_0 {
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[23];
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[23];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143617db0_0) == 200, "");

struct s_143617db0_0;

void sub_143617db0(struct s_143617db0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
