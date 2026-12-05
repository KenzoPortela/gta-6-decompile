#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142efb6b0_32 s_1401ff740_32

struct s_142efb6b0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142efb6b0_1) == 20, "");

struct s_142efb6b0_1;

void sub_142efb6b0(uint64_t a1, struct s_142efb6b0_1 *a2);

#ifdef __cplusplus
}
#endif
