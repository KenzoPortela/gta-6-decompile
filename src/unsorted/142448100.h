#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142448100_32 s_140001440_32
#define s_142448100_33 s_14002b5a0_0

struct s_142448100_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142448100_0) == 24, "");

struct s_142448100_0;

uint64_t sub_142448100(struct s_142448100_0 *a1);

#ifdef __cplusplus
}
#endif
