#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435f39b0_0 s_1400016d0_33
#define s_1435f39b0_33 s_1402713e0_1

struct s_1435f39b0_32 {
    uint8_t _pad_0x0[23];
    uint8_t f0x17_8;
    uint8_t _pad_0x18[1768];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435f39b0_32) == 1800, "");

struct s_1400016d0_33;

int32_t sub_1435f39b0(struct s_1435f39b0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
