#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141e197f0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e197f0_0) == 32, "");

struct s_141e197f0_0;

struct s_141e197f0_0 *sub_141e197f0(struct s_141e197f0_0 *a1);

#ifdef __cplusplus
}
#endif
