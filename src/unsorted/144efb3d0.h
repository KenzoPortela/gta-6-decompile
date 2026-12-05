#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144efb3d0_0 s_1400016d0_33

struct s_144efb450_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144efb450_0) == 24, "");

struct s_1400016d0_33;
struct s_144efb450_0;

void sub_144efb3d0(struct s_144efb3d0_0 *a1, struct s_144efb450_0 *a2);
uint128_t sub_144efb450(struct s_144efb450_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
