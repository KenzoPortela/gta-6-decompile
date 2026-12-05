#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428411b0_2 s_1400016d0_33

struct s_142ffc400_32 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[684];
    uint8_t f0x5bc_8;
    uint8_t _pad_0x5bd[2635];
    uint8_t f0x1008_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ffc400_32) == 4105, "");

struct s_1400016d0_33;

int8_t sub_142ffc400(uint32_t a1, struct s_1428411b0_2 *a2);

#ifdef __cplusplus
}
#endif
