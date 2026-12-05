#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14223fdb0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14223fdb0_0) == 16, "");

struct s_14223fdb0_0;

void sub_14223fdb0(struct s_14223fdb0_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
