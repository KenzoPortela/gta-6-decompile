#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1443b01c0_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[124];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint32_t f0xb0_32;
    uint16_t f0xb4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b01c0_0) == 182, "");

struct s_1443b01c0_0;

void sub_1443b01c0(struct s_1443b01c0_0 *a1);

#ifdef __cplusplus
}
#endif
