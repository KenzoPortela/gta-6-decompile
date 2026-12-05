#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b808b0_33 s_1400bf940_32

struct s_142b808b0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b808b0_32) == 40, "");

void sub_142b808b0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
