#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bbdf00_33 s_140001440_32
#define s_144bbdf00_34 s_1400095a0_32
#define s_144bbdf00_35 s_1400cb1a0_38
#define s_144bbdf00_36 s_14014b5c0_34
#define s_144bbdf00_37 s_1400095a0_32
#define s_144bbdf00_40 s_14012c050_35

struct s_144bbdf00_32 {
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[88];
    uint64_t f0x228_64;
    uint8_t f0x230_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bbdf00_32) == 561, "");
struct s_144bbdf00_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bbdf00_38) == 16, "");
struct s_144bbdf00_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bbdf00_39) == 40, "");

uint64_t sub_144bbdf00(void *a1);

#ifdef __cplusplus
}
#endif
