#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fdbfa0_33 s_14002eb40_36
#define s_140c599e0_0 s_1400016d0_33
#define s_140c59a30_1 s_1401eb240_34

struct s_141fdbfa0_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fdbfa0_32) == 128, "");

struct s_1400016d0_33;
struct s_1401eb240_34;

void *sub_141fdbfa0(struct s_140c599e0_0 *a1, struct s_140c59a30_1 *a2);

#ifdef __cplusplus
}
#endif
