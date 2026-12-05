#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fd8940_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[588];
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd8940_0) == 608, "");

struct s_141fd8940_0;

void sub_141fd8940(struct s_141fd8940_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
