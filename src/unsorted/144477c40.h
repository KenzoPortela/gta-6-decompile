#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144477c40_32 s_140003fc0_0

struct s_144477c40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144477c40_0) == 24, "");

struct s_144477c40_0;

uint64_t sub_144477c40(struct s_144477c40_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
