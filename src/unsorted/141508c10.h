#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141508c10_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508c10_0) == 40, "");

struct s_141508c10_0;

struct s_141508c10_0 *sub_141508c10(struct s_141508c10_0 *a1);

#ifdef __cplusplus
}
#endif
