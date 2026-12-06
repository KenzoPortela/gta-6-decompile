#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145872bb0_32 s_141a21970_32

struct s_145872bb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145872bb0_0) == 16, "");

struct s_145872bb0_0;

int32_t sub_145872bb0(struct s_145872bb0_0 *a1);
int32_t sub_145872c40(void *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
