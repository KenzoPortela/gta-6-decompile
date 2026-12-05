#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1417875f0_3 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417875f0_3) == 20, "");

struct s_1417875f0_3;

void sub_1417875f0(void *a1, uint32_t a2, uint32_t a3, struct s_1417875f0_3 *a4);

#ifdef __cplusplus
}
#endif
