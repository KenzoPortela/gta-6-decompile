#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142ac5dd0_1 {
    uint8_t _pad_0x0[1760];
    uint64_t f0x6e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ac5dd0_1) == 1768, "");

struct s_142ac5dd0_1;

void sub_142ac5dd0(uint64_t a1, struct s_142ac5dd0_1 *a2);

#ifdef __cplusplus
}
#endif
