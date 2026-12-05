#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451b7bf0_0 s_1400016d0_33
#define s_1451b7bf0_32 s_1402f7d20_33
#define s_1451b7bf0_33 s_14006aff0_33

struct s_1451b7bf0_34 {
    uint8_t _pad_0x0[5616];
    uint32_t f0x15f0_32;
    uint8_t _pad_0x15f4[16];
    uint32_t f0x1604_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451b7bf0_34) == 5640, "");

struct s_1400016d0_33;

uint128_t sub_1451b7bf0(struct s_1451b7bf0_0 *a1, float a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
