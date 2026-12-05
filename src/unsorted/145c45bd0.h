#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145c45bd0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c45bd0_0) == 68, "");

struct s_145c45bd0_0;

int32_t sub_145c45bd0(struct s_145c45bd0_0 *a1);

#ifdef __cplusplus
}
#endif
