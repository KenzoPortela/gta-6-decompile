#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142d9e1b0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[11];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[80];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9e1b0_0) == 120, "");

struct s_142d9e1b0_0;

int32_t sub_142d9e1b0(struct s_142d9e1b0_0 *a1);

#ifdef __cplusplus
}
#endif
