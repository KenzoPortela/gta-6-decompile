#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144487b40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144487b40_0) == 25, "");

struct s_144487b40_0;

int8_t sub_144487b40(struct s_144487b40_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
