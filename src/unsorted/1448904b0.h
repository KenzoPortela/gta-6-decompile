#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1448904b0_0 {
    uint8_t _pad_0x0[264];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[16];
    uint8_t f0x119_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448904b0_0) == 282, "");

struct s_1448904b0_0;

void sub_1448904b0(struct s_1448904b0_0 *a1);

#ifdef __cplusplus
}
#endif
