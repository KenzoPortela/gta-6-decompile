#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ab2ab0_0 s_140007b80_0
#define s_144ab2ab0_1 s_140007b80_0
#define s_144ab2ab0_32 s_140001440_32
#define s_144ab2ab0_34 s_140003730_35
#define s_144ab2ab0_35 s_140001440_34
#define s_144ab2ab0_37 s_14109d7a0_32

struct s_144ab2ab0_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab2ab0_33) == 144, "");
struct s_144ab2ab0_36 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[812];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab2ab0_36) == 840, "");

struct s_140007b80_0;
struct s_140007b80_0;

float sub_144ab2ab0(struct s_144ab2ab0_0 *a1, struct s_144ab2ab0_1 *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
