#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144de5b80_0 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144de5b80_0) == 64, "");

struct s_144de5b80_0;

int8_t sub_144de5b80(struct s_144de5b80_0 *a1);

#ifdef __cplusplus
}
#endif
