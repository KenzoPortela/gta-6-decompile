#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14154f2d0_0 s_14154f2b0_0
#define s_14154f2b0_0 s_14005d3e0_38

struct s_14154f2d0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f2d0_32) == 72, "");

struct s_14005d3e0_38;

void *sub_14154f2d0(struct s_14154f2d0_0 *a1);

#ifdef __cplusplus
}
#endif
