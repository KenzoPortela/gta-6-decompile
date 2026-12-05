#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144990310_0 s_1403b6110_0
#define s_144990310_34 s_143529ad0_59
#define s_144990310_35 s_1400ca9a0_35
#define s_1403b63a0_0 s_1400247d0_1

struct s_144990310_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144990310_33) == 7864, "");
#define s_144990310_32 class_1462e6510

struct s_1400247d0_1;
struct s_1403b6110_0;

void sub_144990310(struct s_144990310_0 *a1, struct s_1403b63a0_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
