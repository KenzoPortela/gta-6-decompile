#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437ff820_0 s_1400bd5f0_0
#define s_1437ff820_32 s_140001550_32
#define s_1437ff820_33 s_140003a10_33
#define s_1437ff820_35 s_140007210_32

struct s_1437ff820_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437ff820_34) == 5248, "");

struct s_1400bd5f0_0;

void sub_1437ff820(struct s_1437ff820_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
