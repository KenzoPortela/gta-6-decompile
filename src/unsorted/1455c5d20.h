#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455c5d20_0 {
    uint8_t _pad_0x0[548];
    uint32_t f0x224_32;
    uint8_t _pad_0x228[8];
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c5d20_0) == 564, "");

struct s_1455c5d20_0;

extern v128_t g_1492dd4c0;

void sub_1455c5d20(struct s_1455c5d20_0 *a1);

#ifdef __cplusplus
}
#endif
