#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e6f7b0_0 s_140300240_0
#define s_144e6f7b0_1 s_143d43bd0_32
#define s_144e6f7b0_33 s_14035c1a0_32
#define s_144e6f7b0_34 s_1400095e0_32
#define s_144e6f7b0_35 s_14001b020_1
#define s_144e6f7b0_36 s_1400095e0_32
#define s_144e6f7b0_38 s_140001550_33
#define s_144e6f7b0_40 s_1400095e0_32
#define s_144e6f7b0_41 s_140001550_33
#define s_144e6f7b0_42 s_140003ab0_36

struct s_144e6f7b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6f7b0_32) == 36, "");
struct s_144e6f7b0_37 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6f7b0_37) == 16, "");
#define s_144e6f7b0_39 class_1463e5de0

struct s_140300240_0;
struct s_143d43bd0_32;

int32_t sub_144e6f7b0(struct s_144e6f7b0_0 *a1, struct s_144e6f7b0_1 *a2, float a3, float a4);

#ifdef __cplusplus
}
#endif
