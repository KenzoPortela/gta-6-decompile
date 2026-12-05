#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e62960_35 s_14002cb00_35
#define s_144e62960_37 s_14002cb00_35
#define s_144e62960_39 s_14002cb00_35
#define s_144e62960_43 s_14002cb00_35
#define s_144e62960_3 s_141430f40_0
#define s_144e62960_34 s_140006000_32
#define s_144e62960_36 s_140006000_32
#define s_144e62960_38 s_140006000_32
#define s_144e62960_40 s_1401f1940_35
#define s_144e62960_41 s_14000b810_32
#define s_144e62960_42 s_1400095a0_32

struct s_144e62960_32 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e62960_32) == 12, "");
struct s_144e62960_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[36];
    uint16_t f0x6c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e62960_33) == 110, "");

#define s_144da5a50_0 class_146699e40
struct class_146699e40;
struct s_141430f40_0;

int32_t sub_144e62960(uint32_t a1, uint64_t a2, struct s_144da5a50_0 *a3, struct s_144e62960_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
