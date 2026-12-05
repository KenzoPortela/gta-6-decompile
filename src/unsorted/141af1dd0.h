#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141af1df0_32 s_1406bc8a0_32

struct s_141af1df0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[132];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af1df0_33) == 160, "");

void sub_141af1dd0(uint32_t a1, void *a2, uint128_t a3);
void sub_141af1df0(uint32_t a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
