#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144528f80_33 s_142b53440_0

struct s_144528f80_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144528f80_32) == 24, "");

int8_t sub_144528f80(void *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
