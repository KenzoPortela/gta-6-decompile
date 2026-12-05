#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fd0230_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd0230_0) == 26, "");

struct s_141fd0230_0;

void sub_141fd0230(struct s_141fd0230_0 *a1);

#ifdef __cplusplus
}
#endif
