#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1451070d0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[52];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451070d0_0) == 96, "");

struct s_1451070d0_0;

void sub_1451070d0(struct s_1451070d0_0 *a1);

#ifdef __cplusplus
}
#endif
