#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143b23cd0_32 {
    uint8_t _pad_0x0[2152];
    uint16_t f0x868_16;
    uint16_t f0x86a_16;
    uint8_t _pad_0x86c[2];
    uint16_t f0x86e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b23cd0_32) == 2160, "");

int8_t sub_143b23cd0(void *a1);

#ifdef __cplusplus
}
#endif
