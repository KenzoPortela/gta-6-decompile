#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1439ce7d0_1 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[44];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439ce7d0_1) == 92, "");

struct s_1439ce7d0_1;

void sub_1439ce7d0(uint64_t a1, struct s_1439ce7d0_1 *a2);

#ifdef __cplusplus
}
#endif
