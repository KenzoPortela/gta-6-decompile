#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432efee0_33 s_140057c80_38

struct s_1432efee0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432efee0_32) == 24, "");

float sub_1432efee0(void *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
