#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14192a2e0_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[1244];
    uint8_t f0x500_8;
    uint8_t f0x501_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192a2e0_32) == 1282, "");

void sub_14192a2e0(uint32_t a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
