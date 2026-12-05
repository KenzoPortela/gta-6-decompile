#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bbdd80_32 s_140001440_34
#define s_144bbdd80_33 s_140001440_34

struct s_144bbdd80_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bbdd80_0) == 16, "");

struct s_144bbdd80_0;

void sub_144bbdd80(struct s_144bbdd80_0 *a1);

#ifdef __cplusplus
}
#endif
