#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bc98a0_32 s_144a8da00_32

struct s_144bc98a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bc98a0_0) == 20, "");

struct s_144bc98a0_0;

uint64_t sub_144bc98a0(struct s_144bc98a0_0 *a1);

#ifdef __cplusplus
}
#endif
