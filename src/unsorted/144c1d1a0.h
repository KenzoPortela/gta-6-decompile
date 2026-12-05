#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c1d1a0_2 s_141009110_33
#define s_144c1d1a0_32 s_1405f31e0_0
#define s_144c1d1a0_33 s_14003bf10_33
#define s_144c1d1a0_34 s_1405f31e0_0

struct s_144c1d1a0_35 {
    uint8_t _pad_0x0[162120];
    union { uint32_t f0x27948_32; float f0x27948_f32; };
    uint8_t _pad_0x2794c[4];
    uint64_t f0x27950_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c1d1a0_35) == 162136, "");

struct s_141009110_33;

void sub_144c1d1a0(uint32_t a1, uint32_t a2, struct s_144c1d1a0_2 *a3);

#ifdef __cplusplus
}
#endif
