#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205e880_0 s_1400016d0_33
#define s_14205e880_33 s_14014e8f0_33
#define s_14205e880_34 s_14001b020_1

struct s_14205e880_32 {
    uint8_t _pad_0x0[1516];
    union { uint32_t f0x5ec_32; float f0x5ec_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205e880_32) == 1520, "");

struct s_1400016d0_33;

void sub_14205e880(struct s_14205e880_0 *a1);

#ifdef __cplusplus
}
#endif
