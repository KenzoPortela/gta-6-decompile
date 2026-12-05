#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430482d0_1 s_1400016d0_33
#define s_1430482d0_33 s_140007de0_32

struct s_1430482d0_32 {
    uint8_t _pad_0x0[43];
    uint8_t f0x2b_8;
    uint8_t _pad_0x2c[92];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[204];
    uint16_t f0x15c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430482d0_32) == 350, "");

struct s_1400016d0_33;

void sub_1430482d0(void *a1, struct s_1430482d0_1 *a2);

#ifdef __cplusplus
}
#endif
