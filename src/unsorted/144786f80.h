#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144786f80_0 s_1400189b0_35

struct s_144786f80_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144786f80_1) == 80, "");

struct s_1400189b0_35;
struct s_144786f80_1;

uint64_t sub_144786f80(struct s_144786f80_0 *a1, struct s_144786f80_1 *a2);

#ifdef __cplusplus
}
#endif
