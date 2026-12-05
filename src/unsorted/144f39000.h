#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f39000_1 s_14093bee0_0

struct s_144f39000_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f39000_0) == 48, "");

struct s_144f39000_0;
struct s_14093bee0_0;

void sub_144f39000(struct s_144f39000_0 *a1, struct s_144f39000_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
