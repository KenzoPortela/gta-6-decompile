#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c0b4b0_33 s_140003340_34
#define s_144c0b4b0_34 s_140001440_34
#define s_144c0b4b0_35 s_1400c87d0_33

struct s_144c0b4b0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c0b4b0_32) == 16, "");

uint64_t sub_144c0b4b0(void *a1);

#ifdef __cplusplus
}
#endif
