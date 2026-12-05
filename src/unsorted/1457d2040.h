#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1457d2040_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[292];
    uint16_t f0x138_16;
    uint8_t f0x13a_8;
    uint8_t f0x13b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457d2040_0) == 316, "");

struct s_1457d2040_0;

struct s_1457d2040_0 *sub_1457d2040(struct s_1457d2040_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
