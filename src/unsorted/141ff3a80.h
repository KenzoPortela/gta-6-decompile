#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452bf940_0 s_140305b30_32
#define s_140305b30_32 s_140001440_32

struct s_141ff3a80_2 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff3a80_2) == 80, "");

struct s_141ff3a80_2;
struct s_140001440_32;

void sub_141ff3a80(uint64_t a1, struct s_1452bf940_0 *a2, struct s_141ff3a80_2 *a3);

#ifdef __cplusplus
}
#endif
