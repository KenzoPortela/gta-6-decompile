#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445dcfc0_32 s_140d5fa20_0
#define s_1445dcfc0_0 s_1416e5d20_0

struct s_1445dcfc0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445dcfc0_33) == 56, "");

struct s_1416e5d20_0;

void sub_1445dcfc0(struct s_1445dcfc0_0 *a1);

#ifdef __cplusplus
}
#endif
