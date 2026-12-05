#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1428d03a0_0 {
    uint8_t _pad_0x0[338];
    uint8_t f0x152_8;
    uint8_t _pad_0x153[1];
    uint32_t f0x154_32;
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428d03a0_0) == 352, "");

struct s_1428d03a0_0;

struct s_1428d03a0_0 *sub_1428d03a0(struct s_1428d03a0_0 *a1, uint32_t a2, float a3, uint32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
