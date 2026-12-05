#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14321caa0_33 s_140014c20_0

struct s_14321caa0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14321caa0_32) == 24, "");

uint64_t sub_14321caa0(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
