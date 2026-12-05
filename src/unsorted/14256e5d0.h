#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14256e5d0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256e5d0_0) == 20, "");

struct s_14256e5d0_0;

struct s_14256e5d0_0 *sub_14256e5d0(struct s_14256e5d0_0 *a1);

#ifdef __cplusplus
}
#endif
