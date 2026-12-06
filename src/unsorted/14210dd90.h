#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14210dd90_32 s_1400016d0_33
#define s_14210dd90_0 s_1411d1260_0
#define s_14210dd90_33 s_140001440_34
#define s_14210dd90_34 s_140007210_32
#define s_14210dd90_35 s_14210dd90_16

struct s_14210dd90_16 {
    uint8_t _pad_0x0[1532];
    uint32_t f0x5fc_32;
    uint32_t f0x600_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14210dd90_16) == 1540, "");

struct class_146663950;

void sub_14210dd90(struct class_146663950 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
