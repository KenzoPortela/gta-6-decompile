#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457bce70_1 s_1400016d0_33
#define s_1457bce70_33 s_14000e2a0_40

struct s_1457bce70_32 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457bce70_32) == 4232, "");

struct s_1400016d0_33;

void sub_1457bce70(void *a1, struct s_1457bce70_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
