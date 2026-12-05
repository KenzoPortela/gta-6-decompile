#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458ca9a0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[19];
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458ca9a0_0) == 32, "");

struct s_1458ca9a0_0;

struct s_1458ca9a0_0 *sub_1458ca9a0(struct s_1458ca9a0_0 *a1);

#ifdef __cplusplus
}
#endif
