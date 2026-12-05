#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b15680_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b15680_0) == 45, "");

struct s_141b15680_0;

uint64_t sub_141b15680(struct s_141b15680_0 *a1);

#ifdef __cplusplus
}
#endif
