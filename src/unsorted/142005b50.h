#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142005b50_32 s_1402772f0_35

struct s_142005b50_33 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[64];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142005b50_33) == 188, "");

void *sub_142005b50(uint32_t a1);

#ifdef __cplusplus
}
#endif
