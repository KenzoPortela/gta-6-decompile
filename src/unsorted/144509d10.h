#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144509d10_32 s_143c19390_32

struct s_144509d10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144509d10_0) == 20, "");

struct s_144509d10_0;

uint64_t sub_144509d10(struct s_144509d10_0 *a1);

#ifdef __cplusplus
}
#endif
