#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438e8ca0_0 s_1400ff5d0_33
#define s_1402c9ef0_0 s_1400016d0_33

struct s_1438e8ca0_3 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e8ca0_3) == 24, "");

struct s_1400016d0_33;
struct s_1400ff5d0_33;
struct s_1438e8ca0_3;

void sub_1438e8ca0(struct s_1438e8ca0_0 *a1, uint32_t a2, struct s_1402c9ef0_0 *a3, struct s_1438e8ca0_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
