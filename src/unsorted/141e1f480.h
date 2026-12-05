#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e1f480_0 s_1400016d0_33
#define s_141e1f480_32 s_140dafa90_0
#define s_141e1f480_34 s_140001440_32
#define s_141e1f480_35 s_140082570_33

struct s_141e1f480_33 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e1f480_33) == 168, "");

struct s_1400016d0_33;

void sub_141e1f480(struct s_141e1f480_0 *a1);

#ifdef __cplusplus
}
#endif
