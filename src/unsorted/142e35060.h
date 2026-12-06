#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e35060_32 s_140001440_34

struct s_142e35060_33 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[204];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[204];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e35060_33) == 448, "");

uint64_t sub_142e35060(void *a1);

#ifdef __cplusplus
}
#endif
