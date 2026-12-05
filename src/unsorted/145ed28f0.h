#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ed28f0_1 s_140007b80_0
#define s_145ed28f0_32 s_140001440_32
#define s_145ed28f0_34 s_140001830_35

struct s_145ed28f0_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ed28f0_33) == 72, "");

struct s_140007b80_0;

void sub_145ed28f0(void *a1, struct s_145ed28f0_1 *a2);

#ifdef __cplusplus
}
#endif
