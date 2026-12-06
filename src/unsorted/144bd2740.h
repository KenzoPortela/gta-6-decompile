#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bd2740_32 s_1400906e0_33

struct s_144bd2740_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bd2740_0) == 20, "");

struct s_144bd2740_0;

uint64_t sub_144bd2740(struct s_144bd2740_0 *a1);

#ifdef __cplusplus
}
#endif
