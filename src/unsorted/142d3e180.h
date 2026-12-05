#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d3e180_32 s_140154e60_2
#define s_142d3e180_33 s_140117a50_0

struct s_142d3e180_34 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d3e180_34) == 96, "");

void sub_142d3e180(uint32_t a1);

#ifdef __cplusplus
}
#endif
