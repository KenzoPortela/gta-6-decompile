#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d987b0_33 s_1406e4350_32
#define s_142d987b0_32 s_140001440_32
#define s_142d987b0_34 s_1401fc5c0_39

struct s_142d987b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d987b0_0) == 16, "");

struct s_142d987b0_0;

uint64_t sub_142d987b0(struct s_142d987b0_0 *a1);

#ifdef __cplusplus
}
#endif
