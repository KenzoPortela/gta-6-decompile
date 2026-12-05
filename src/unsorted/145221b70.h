#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145221b70_0 s_1400643a0_34
#define s_145221b70_33 s_1403e5690_33

struct s_145221b70_32 {
    uint8_t _pad_0x0[2144];
    uint64_t f0x860_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145221b70_32) == 2152, "");

struct s_1400643a0_34;

void sub_145221b70(struct s_145221b70_0 *a1, uint8_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
