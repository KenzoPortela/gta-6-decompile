#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144512270_32 s_140001440_32
#define s_144512270_34 s_14381f390_33

struct s_144512270_33 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144512270_33) == 4264, "");

void sub_144512270(uint8_t a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
