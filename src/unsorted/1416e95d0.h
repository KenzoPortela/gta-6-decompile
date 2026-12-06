#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416e95d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e95d0_0) == 44, "");

struct s_1416e95d0_0;

uint64_t sub_1416e95d0(struct s_1416e95d0_0 *a1);

#ifdef __cplusplus
}
#endif
