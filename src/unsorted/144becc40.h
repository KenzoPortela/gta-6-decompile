#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144becc40_32 {
    uint8_t _pad_0x0[12408];
    uint16_t f0x3078_16;
    uint8_t f0x307a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144becc40_32) == 12411, "");

void sub_144becc40(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
