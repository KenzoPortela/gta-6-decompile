#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142571250_0 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint64_t f0x124_64;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint8_t f0x134_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142571250_0) == 309, "");

struct s_142571250_0;

int8_t sub_142571250(struct s_142571250_0 *a1, void *a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
