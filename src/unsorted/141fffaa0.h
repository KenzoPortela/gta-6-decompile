#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fffaa0_0 s_140001440_32
#define s_141fffaa0_32 s_140001550_32
#define s_141fffaa0_33 s_1400e7bc0_33
#define s_141fffaa0_35 s_140001550_33
#define s_141fffaa0_36 s_140050480_35

struct s_141fffaa0_34 {
    uint8_t _pad_0x0[4488];
    uint64_t f0x1188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fffaa0_34) == 4496, "");

struct s_140001440_32;

int8_t sub_141fffaa0(struct s_141fffaa0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
