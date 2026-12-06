#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144388c80_32 s_144385a70_0

struct s_144388c80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144388c80_0) == 16, "");

struct s_144388c80_0;

uint64_t sub_144388c80(struct s_144388c80_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
