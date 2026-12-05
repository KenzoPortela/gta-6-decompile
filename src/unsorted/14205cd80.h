#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205cd80_33 s_1400016d0_33
#define s_14205cd80_1 s_1402c5990_0
#define s_14205cd80_32 s_14092e6e0_34
#define s_14205cd80_34 s_14006ba10_33

struct s_14205cd80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205cd80_0) == 92, "");

struct s_14205cd80_0;
struct s_1402c5990_0;

void sub_14205cd80(struct s_14205cd80_0 *a1, struct s_14205cd80_1 *a2);

#ifdef __cplusplus
}
#endif
