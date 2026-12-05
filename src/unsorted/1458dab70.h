#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458dab70_0 s_1400016d0_33
#define s_1458dab70_33 s_140001440_32

struct s_1458dab70_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458dab70_32) == 48, "");

struct s_1400016d0_33;

void *sub_1458dab70(struct s_1458dab70_0 *a1);

#ifdef __cplusplus
}
#endif
