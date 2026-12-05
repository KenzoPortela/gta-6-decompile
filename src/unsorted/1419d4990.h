#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419d4990_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[280];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419d4990_0) == 316, "");

struct s_1419d4990_0;

extern uint64_t g_1469735f0;

void *sub_1419d4990(struct s_1419d4990_0 *a1);

#ifdef __cplusplus
}
#endif
