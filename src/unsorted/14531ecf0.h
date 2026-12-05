#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14531ecf0_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[15];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14531ecf0_0) == 25, "");

struct s_14531ecf0_0;

__regs_t sub_14531ecf0(struct s_14531ecf0_0 *a1, uint128_t a2, uint64_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
