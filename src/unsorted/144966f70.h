#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144966f80_34 s_1400ca9a0_35

struct s_144966f80_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144966f80_32) == 12, "");
struct s_144966f80_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144966f80_33) == 24, "");

uint64_t sub_144966f70(uint32_t a1, uint128_t a2);
uint64_t sub_144966f80(void *a1);

#ifdef __cplusplus
}
#endif
