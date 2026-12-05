#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421356c0_32 s_1400016d0_33
#define s_1421356c0_33 s_14024a040_34
#define s_1421356c0_35 s_14000bb80_34

struct s_1421356c0_34 {
    uint8_t _pad_0x0[1968];
    uint64_t f0x7b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421356c0_34) == 1976, "");

uint64_t sub_1421356c0(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
