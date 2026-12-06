#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ce0510_32 s_140001440_34
#define s_145ce0510_33 s_14050f200_1
#define s_145ce0510_34 s_1400bf940_16
#define s_145ce0510_35 s_1400019e0_34

struct s_145ce0510_0 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[28];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ce0510_0) == 184, "");

struct s_145ce0510_0;

void sub_145ce0510(struct s_145ce0510_0 *a1);

#ifdef __cplusplus
}
#endif
