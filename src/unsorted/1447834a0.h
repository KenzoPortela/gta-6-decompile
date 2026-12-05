#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1447834a0_0 s_14002d460_32

struct s_1447834a0_1 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447834a0_1) == 264, "");

struct s_14002d460_32;
struct s_1447834a0_1;

void sub_1447834a0(struct s_1447834a0_0 *a1, struct s_1447834a0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
