#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b980e0_0 s_1400ff240_0

struct s_144965660_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144965660_32) == 44, "");
struct s_144965660_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144965660_33) == 24, "");

struct s_1400ff240_0;

uint64_t sub_1449655c0(struct s_140b980e0_0 *a1, void *a2, void *a3, uint128_t a4);
uint64_t sub_144965660(void *a1);

#ifdef __cplusplus
}
#endif
