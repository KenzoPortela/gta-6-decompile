#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1439ce4a0_1 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439ce4a0_1) == 192, "");

struct s_1439ce4a0_1;

void sub_1439ce4a0(uint64_t a1, struct s_1439ce4a0_1 *a2);

#ifdef __cplusplus
}
#endif
