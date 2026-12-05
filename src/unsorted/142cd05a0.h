#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cd05a0_33 s_1407d33b0_0
#define s_142cd05a0_32 s_140001440_34
#define s_142cd05a0_34 s_140001440_32

struct s_142cd05a0_35 {
    uint8_t _pad_0x0[3712];
    uint32_t f0xe80_32;
    uint8_t _pad_0xe84[1116];
    uint8_t f0x12e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cd05a0_35) == 4833, "");

void sub_142cd05a0(void *a1);

#ifdef __cplusplus
}
#endif
