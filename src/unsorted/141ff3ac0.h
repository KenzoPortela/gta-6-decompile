#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ff3ac0_1 s_140305b30_32
#define s_140305b30_32 s_140001440_32

struct s_141ff3ac0_2 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff3ac0_2) == 104, "");

struct s_140001440_32;
struct s_141ff3ac0_2;

void sub_141ff3ac0(void *a1, struct s_141ff3ac0_1 *a2, struct s_141ff3ac0_2 *a3);

#ifdef __cplusplus
}
#endif
