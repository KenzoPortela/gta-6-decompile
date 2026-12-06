#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a82950_32 s_1444c9020_32

struct s_144a82950_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a82950_0) == 20, "");

struct s_144a82950_0;

uint64_t sub_144a82950(struct s_144a82950_0 *a1);

#ifdef __cplusplus
}
#endif
