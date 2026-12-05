#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d6ac80_32 s_1402bd670_32
#define s_144d6ac80_34 s_1402bd670_32
#define s_144d6ac80_33 s_144d6ac80_0

struct s_144d6ac80_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6ac80_0) == 112, "");

struct s_144d6ac80_0;

void *sub_144d6ac80(struct s_144d6ac80_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
