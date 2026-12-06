#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144786ac0_32 s_140006000_32

struct s_144786ac0_1 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144786ac0_1) == 160, "");

struct s_144786ac0_1;

int8_t sub_144786ac0(void *a1, struct s_144786ac0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
