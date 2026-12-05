#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d15290_0 s_14128b5a0_37

struct s_145d15290_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d15290_32) == 24, "");

struct s_14128b5a0_37;

void sub_145d15290(struct s_145d15290_0 *a1);

#ifdef __cplusplus
}
#endif
