#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b7ea00_0 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b7ea00_0) == 16, "");

struct s_141b7ea00_0;

void sub_141b7ea00(struct s_141b7ea00_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
