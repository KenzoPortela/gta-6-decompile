#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a4f2f0_33 s_140003340_34
#define s_144ffb1c0_3 s_140034e90_1

struct s_141a4f2f0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a4f2f0_32) == 32, "");

struct s_140034e90_1;

uint64_t sub_141a4f2f0(void *a1, struct s_144ffb1c0_3 *a2);

#ifdef __cplusplus
}
#endif
