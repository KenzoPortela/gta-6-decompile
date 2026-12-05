#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145006910_0 s_144dd3390_0

struct s_145414e50_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145414e50_2) == 16, "");

struct s_144dd3390_0;
struct s_145414e50_2;

int8_t sub_145414e50(struct s_145006910_0 *a1, uint64_t a2, struct s_145414e50_2 *a3);

#ifdef __cplusplus
}
#endif
