#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145d539c0_0 {
    uint8_t _pad_0x0[252];
    uint16_t f0xfc_16;
    uint8_t _pad_0xfe[2];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d539c0_0) == 272, "");

struct s_145d539c0_0;

void sub_145d539c0(struct s_145d539c0_0 *a1);

#ifdef __cplusplus
}
#endif
