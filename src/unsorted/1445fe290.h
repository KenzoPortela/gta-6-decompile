#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445fe290_33 s_1402bd670_32
#define s_1445fe290_34 s_140014c60_34

struct s_1445fe290_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445fe290_32) == 168, "");

void sub_1445fe290(uint64_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
