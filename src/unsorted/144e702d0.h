#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e702d0_2 s_1400262f0_0
#define s_144e702d0_3 s_1400554e0_0
#define s_144e702d0_32 s_14005bce0_47

struct s_144e702d0_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e702d0_0) == 120, "");
struct s_144e702d0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[896];
    uint64_t f0x388_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e702d0_33) == 912, "");

struct s_144e702d0_0;
struct s_1400262f0_0;
struct s_1400554e0_0;

uint64_t sub_144e702d0(struct s_144e702d0_0 *a1, void *a2, struct s_144e702d0_2 *a3, struct s_144e702d0_3 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
