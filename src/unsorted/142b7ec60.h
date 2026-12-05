#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b7ec60_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b7ec60_0) == 33, "");

struct s_142b7ec60_0;

void sub_142b7ec60(struct s_142b7ec60_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
