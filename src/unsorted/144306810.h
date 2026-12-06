#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144306810_32 s_14017f470_34
#define s_144306810_33 s_140007b80_0

struct s_144306810_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144306810_0) == 16, "");

struct s_144306810_0;

uint64_t sub_144306810(struct s_144306810_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
