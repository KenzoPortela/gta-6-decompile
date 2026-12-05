#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430169b0_32 s_140001440_32
#define s_1430169b0_33 s_14213b5b0_33

struct s_1430169b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430169b0_0) == 16, "");

struct s_1430169b0_0;

void sub_1430169b0(struct s_1430169b0_0 *a1);

#ifdef __cplusplus
}
#endif
