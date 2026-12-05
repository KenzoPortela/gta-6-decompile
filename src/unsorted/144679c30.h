#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144679c30_32 s_140001440_34

struct s_144679c30_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144679c30_0) == 24, "");

struct s_144679c30_0;

void sub_144679c30(struct s_144679c30_0 *a1);

#ifdef __cplusplus
}
#endif
