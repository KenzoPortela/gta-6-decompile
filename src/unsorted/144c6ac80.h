#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c6ac80_32 s_140007de0_32

struct s_144c6ac80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c6ac80_0) == 80, "");

struct s_14317cda0_3;
struct s_144c6ac80_0;

int8_t sub_144c6ac80(struct s_144c6ac80_0 *a1, uint64_t a2, struct s_14317cda0_3 *a3);

#ifdef __cplusplus
}
#endif
