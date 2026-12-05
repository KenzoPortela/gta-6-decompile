#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142fcdb40_1 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[224];
    uint64_t f0x198_64;
    uint8_t _pad_0x1a0[2];
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fcdb40_1) == 420, "");

struct s_142fcdb40_1;

void sub_142fcdb40(uint64_t a1, struct s_142fcdb40_1 *a2);

#ifdef __cplusplus
}
#endif
