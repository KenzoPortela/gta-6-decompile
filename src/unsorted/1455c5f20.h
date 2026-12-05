#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455c5f20_0 {
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c5f20_0) == 108, "");

struct s_1455c5f20_0;

void sub_1455c5f20(struct s_1455c5f20_0 *a1);

#ifdef __cplusplus
}
#endif
