#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ffa1a0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ffa1a0_0) == 80, "");

struct s_141ffa1a0_0;

struct s_141ffa1a0_0 *sub_141ffa1a0(struct s_141ffa1a0_0 *a1);

#ifdef __cplusplus
}
#endif
