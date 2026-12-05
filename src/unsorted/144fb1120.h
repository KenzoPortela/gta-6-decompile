#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fb1120_0 s_1400016d0_33
#define s_144fb1120_1 s_14205cf50_1

struct s_144fb1120_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[25];
    uint8_t f0x71_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb1120_32) == 114, "");

struct s_1400016d0_33;
struct s_14205cf50_1;

void sub_144fb1120(struct s_144fb1120_0 *a1, struct s_144fb1120_1 *a2);

#ifdef __cplusplus
}
#endif
