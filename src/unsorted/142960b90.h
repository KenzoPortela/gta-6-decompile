#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142960b90_1 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[104];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142960b90_1) == 208, "");

struct s_142960b90_1;

void sub_142960b90(uint64_t a1, struct s_142960b90_1 *a2);

#ifdef __cplusplus
}
#endif
