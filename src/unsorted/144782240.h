#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144782240_0 s_1400189b0_35

struct s_144782240_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144782240_1) == 72, "");

struct s_1400189b0_35;
struct s_144782240_1;

uint64_t sub_144782240(struct s_144782240_0 *a1, struct s_144782240_1 *a2);

#ifdef __cplusplus
}
#endif
