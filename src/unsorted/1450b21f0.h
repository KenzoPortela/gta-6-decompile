#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450b21f0_0 s_14013edf0_0
#define s_1450b21f0_33 s_140032130_34

struct s_1450b21f0_32 {
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b21f0_32) == 800, "");

struct s_14013edf0_0;

int32_t sub_1450b21f0(struct s_1450b21f0_0 *a1, uint64_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
