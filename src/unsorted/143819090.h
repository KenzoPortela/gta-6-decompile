#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143819090_32 s_14021f5d0_32

struct s_143819090_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[72];
    uint16_t f0x6c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143819090_33) == 110, "");

void sub_143819090(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
