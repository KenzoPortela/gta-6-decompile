#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f8be10_32 {
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[36];
    uint16_t f0x108_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f8be10_32) == 266, "");

void sub_141f8be10(uint32_t a1);

#ifdef __cplusplus
}
#endif
