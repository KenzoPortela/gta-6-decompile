#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c17100_0 s_1401737a0_0
#define s_141c17100_2 s_1401737a0_32
#define s_141c17100_32 s_1400189b0_35

struct s_141c17100_3 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c17100_3) == 36, "");

struct class_1465eaa20;
struct s_1401737a0_0;
struct s_141c17100_3;

struct s_141c17100_0 *sub_141c17100(struct s_141c17100_0 *a1, uint32_t a2, struct class_1465eaa20 *a3, struct s_141c17100_3 *a4);

#ifdef __cplusplus
}
#endif
