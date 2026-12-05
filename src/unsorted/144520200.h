#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144520200_1 s_14451ee10_32
#define s_144520200_33 s_140003730_35

struct s_144520200_32 {
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144520200_32) == 440, "");

struct s_14451ee10_32;

void sub_144520200(void *a1, struct s_144520200_1 *a2);

#ifdef __cplusplus
}
#endif
