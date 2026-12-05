#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143625420_0 s_1400016d0_33
#define s_143625420_33 s_1403acf80_34
#define s_143625420_34 s_143625420_32

struct s_143625420_32 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143625420_32) == 4296, "");

struct s_1400016d0_33;

void sub_143625420(struct s_143625420_0 *a1, struct s_143625420_0 *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
