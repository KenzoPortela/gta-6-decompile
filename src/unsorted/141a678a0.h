#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a678a0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint16_t f0x9_16;
    uint8_t f0xb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a678a0_0) == 12, "");

struct s_141a678a0_0;

struct s_141a678a0_0 *sub_141a678a0(struct s_141a678a0_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
