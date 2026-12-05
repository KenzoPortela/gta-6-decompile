#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14261fc10_0 {
    uint8_t _pad_0x0[45];
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
    uint8_t _pad_0x2f[193];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14261fc10_0) == 248, "");

struct s_14261fc10_0;

extern uint8_t g_14ab83e70[];
extern uint32_t g_14ab83e74;

float sub_14261fc10(struct s_14261fc10_0 *a1);

#ifdef __cplusplus
}
#endif
