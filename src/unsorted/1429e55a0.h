#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1429e55a0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429e55a0_0) == 48, "");

struct s_1429e55a0_0;

void sub_1429e55a0(struct s_1429e55a0_0 *a1);

#ifdef __cplusplus
}
#endif
