#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c95fb0_32 s_14002cd70_0

struct s_143c95fb0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[539];
    uint8_t f0x22b_8;
    uint8_t _pad_0x22c[1596];
    uint64_t f0x868_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c95fb0_0) == 2160, "");

struct s_143c95fb0_0;

void sub_143c95fb0(struct s_143c95fb0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
