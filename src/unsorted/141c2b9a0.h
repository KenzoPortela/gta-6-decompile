#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c2b9a0_0 s_1400016d0_33
#define s_141c2b9a0_33 s_14007cb40_32

struct s_141c2b9a0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c2b9a0_32) == 40, "");

struct s_1400016d0_33;

uint64_t sub_141c2b9a0(struct s_141c2b9a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
