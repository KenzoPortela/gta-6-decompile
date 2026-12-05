#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458583c0_0 {
    uint8_t _pad_0x0[64];
    uint16_t f0x40_16;
    uint8_t f0x42_8;
    uint32_t f0x43_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458583c0_0) == 71, "");

struct s_1458583c0_0;

struct s_1458583c0_0 *sub_1458583c0(struct s_1458583c0_0 *a1);

#ifdef __cplusplus
}
#endif
