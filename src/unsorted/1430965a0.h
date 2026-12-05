#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1430965a0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[2];
    uint16_t f0x4a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430965a0_1) == 76, "");

struct s_1430965a0_1;

void sub_1430965a0(uint64_t a1, struct s_1430965a0_1 *a2);

#ifdef __cplusplus
}
#endif
