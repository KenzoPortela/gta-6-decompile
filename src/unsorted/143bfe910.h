#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bfe910_32 s_1400019e0_34

struct s_143bfe910_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bfe910_0) == 68, "");

struct s_143bfe910_0;

uint64_t sub_143bfe910(struct s_143bfe910_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
