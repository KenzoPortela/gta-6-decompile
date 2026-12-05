#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432efaa0_33 s_140014c20_0

struct s_1432efaa0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432efaa0_32) == 24, "");

int32_t sub_1432efaa0(void *a1, uint16_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
