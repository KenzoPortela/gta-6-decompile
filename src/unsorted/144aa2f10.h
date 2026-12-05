#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa2f10_0 s_1400016d0_33

struct s_144aa2f10_32 {
    uint8_t _pad_0x0[73];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[1678];
    uint8_t f0x6d8_8;
    uint8_t _pad_0x6d9[3711];
    uint32_t f0x1558_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa2f10_32) == 5468, "");

#define s_141f89460_1 class_146396a60
struct class_146396a60;
struct s_1400016d0_33;

uint128_t sub_144aa2f10(struct s_144aa2f10_0 *a1, struct s_141f89460_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
