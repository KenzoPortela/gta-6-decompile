#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143324e30_1 s_14001b020_1

struct s_143324e30_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143324e30_0) == 32, "");

struct s_143324e30_0;
struct s_14001b020_1;

uint64_t sub_143324e30(struct s_143324e30_0 *a1, struct s_143324e30_1 *a2);

#ifdef __cplusplus
}
#endif
