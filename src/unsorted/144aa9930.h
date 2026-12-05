#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa9930_0 s_140007b80_0
#define s_144aa9930_32 s_140001440_32
#define s_144aa9930_34 s_140003340_34

struct s_144aa9930_33 {
    uint8_t _pad_0x0[7944];
    uint64_t f0x1f08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa9930_33) == 7952, "");

struct s_140007b80_0;

int32_t sub_144aa9930(struct s_144aa9930_0 *a1);

#ifdef __cplusplus
}
#endif
