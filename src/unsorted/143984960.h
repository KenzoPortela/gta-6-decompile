#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143984960_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143984960_1) == 96, "");

struct s_143984960_1;

void sub_143984960(uint64_t a1, struct s_143984960_1 *a2);

#ifdef __cplusplus
}
#endif
