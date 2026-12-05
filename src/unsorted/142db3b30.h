#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142db3b30_1 s_1400016d0_33
#define s_142db3b30_33 s_140245e50_32

struct s_142db3b30_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142db3b30_32) == 144, "");

struct s_1400016d0_33;

void sub_142db3b30(void *a1, struct s_142db3b30_1 *a2);

#ifdef __cplusplus
}
#endif
