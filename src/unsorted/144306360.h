#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144306360_1 s_140007b80_0
#define s_144306360_32 s_1400065c0_32

struct s_144306360_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144306360_0) == 16, "");

struct s_144306360_0;
struct s_140007b80_0;

uint64_t sub_144306360(struct s_144306360_0 *a1, struct s_144306360_1 *a2);

#ifdef __cplusplus
}
#endif
