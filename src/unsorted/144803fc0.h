#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144803fc0_1 s_1448038c0_1
#define s_1448038c0_1 s_1403559d0_0

struct s_144803fc0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144803fc0_0) == 48, "");

struct s_144803fc0_0;
struct s_1403559d0_0;

uint128_t sub_144803fc0(struct s_144803fc0_0 *a1, struct s_144803fc0_1 *a2);

#ifdef __cplusplus
}
#endif
