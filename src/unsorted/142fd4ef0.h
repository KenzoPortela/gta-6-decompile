#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142fd4ef0_1 {
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
    uint8_t _pad_0x278[2];
    uint16_t f0x27a_16;
    uint8_t _pad_0x27c[12];
    uint64_t f0x288_64;
    uint8_t _pad_0x290[2];
    uint16_t f0x292_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd4ef0_1) == 660, "");

struct s_142fd4ef0_1;

void sub_142fd4ef0(uint64_t a1, struct s_142fd4ef0_1 *a2);

#ifdef __cplusplus
}
#endif
