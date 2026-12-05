#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f3e6e0_0 s_1400016d0_33
#define s_144f3e6e0_33 s_14003aff0_32
#define s_144f3e6e0_35 s_14003aff0_32

struct s_144f3e6e0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3e6e0_32) == 48, "");
struct s_144f3e6e0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3e6e0_34) == 48, "");

struct s_1400016d0_33;

void *sub_144f3e6e0(struct s_144f3e6e0_0 *a1);

#ifdef __cplusplus
}
#endif
