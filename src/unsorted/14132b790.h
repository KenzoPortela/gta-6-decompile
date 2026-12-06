#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14132b790_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132b790_0) == 24, "");

struct s_14132b790_0;

extern uint64_t g_14abc40f0;

void sub_14132b790(struct s_14132b790_0 *a1);

#ifdef __cplusplus
}
#endif
