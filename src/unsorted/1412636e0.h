#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412636e0_0 s_140aa1750_0
#define s_1412636e0_1 s_140050480_35
#define s_1412636e0_34 s_140188910_0
#define s_141263800_0 s_140030e90_1

struct s_1412636e0_33 {
    uint8_t _pad_0x0[5952];
    uint32_t f0x1740_32;
    uint8_t _pad_0x1744[540];
    uint32_t f0x1960_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412636e0_33) == 6500, "");
#define s_1412636e0_32 class_1462e6510

struct class_14640f810;
struct s_140050480_35;
struct s_140030e90_1;

void sub_1412636e0(struct class_14640f810 *a1, struct s_1412636e0_1 *a2, void *a3);
void sub_141263800(struct s_141263800_0 *a1, void *a2, uint128_t a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
