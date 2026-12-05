#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437ff210_33 s_14079a8e0_32
#define s_1437ff210_32 s_1400b2cf0_35

struct s_1437ff210_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437ff210_0) == 24, "");

struct s_1437ff210_0;

void sub_1437ff210(struct s_1437ff210_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
