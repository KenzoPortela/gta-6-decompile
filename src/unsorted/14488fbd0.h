#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14488fbd0_32 s_14000c2f0_34

struct s_14488fbd0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[248];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488fbd0_0) == 272, "");

struct s_14488fbd0_0;

void *sub_14488fbd0(struct s_14488fbd0_0 *a1);

#ifdef __cplusplus
}
#endif
