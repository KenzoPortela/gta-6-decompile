#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ab5f80_35 s_14018d010_32
#define s_144ab5f80_36 s_1400ca9a0_35
#define s_144ab5f80_37 s_14003b570_1

struct s_144ab5f80_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab5f80_32) == 48, "");
struct s_144ab5f80_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab5f80_33) == 282, "");
struct s_144ab5f80_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab5f80_34) == 56, "");

void sub_144ab5f80(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
