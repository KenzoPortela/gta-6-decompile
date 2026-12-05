#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e59440_0 s_140013a90_32
#define s_144e59440_32 s_14020a340_34

struct s_144e59440_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e59440_1) == 16, "");

struct s_140013a90_32;
struct s_144e59440_1;

uint64_t sub_144e59440(struct s_144e59440_0 *a1, struct s_144e59440_1 *a2);

#ifdef __cplusplus
}
#endif
