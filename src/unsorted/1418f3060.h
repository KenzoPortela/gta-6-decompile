#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418f3060_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3060_0) == 36, "");

struct s_1418f3060_0;

void sub_1418f3060(struct s_1418f3060_0 *a1, struct s_1418f3060_0 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
