#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14515ba00_33 s_1405e5f00_32
#define s_1445620e0_1 s_140725550_2

struct s_14515ba00_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515ba00_32) == 16, "");

struct s_140725550_2;

void sub_14515ba00(void *a1, struct s_1445620e0_1 *a2);

#ifdef __cplusplus
}
#endif
