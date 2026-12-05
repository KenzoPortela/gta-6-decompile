#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143ba0620_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ba0620_1) == 32, "");

struct s_143ba0620_1;

void sub_143ba0620(uint64_t a1, struct s_143ba0620_1 *a2);

#ifdef __cplusplus
}
#endif
