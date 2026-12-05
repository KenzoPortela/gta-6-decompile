#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145350ed0_32 s_144eaa760_32

struct s_145350ed0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145350ed0_1) == 12, "");

struct s_145350ed0_1;

void sub_145350ed0(void *a1, struct s_145350ed0_1 *a2);

#ifdef __cplusplus
}
#endif
