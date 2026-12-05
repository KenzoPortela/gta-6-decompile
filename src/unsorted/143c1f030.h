#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c1f030_33 s_1400262f0_0

struct s_143c1f030_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c1f030_32) == 18, "");

int8_t sub_143c1f030(uint32_t a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
