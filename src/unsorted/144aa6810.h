#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa6810_34 s_140057c80_38
#define s_144aa6810_35 s_1409a4350_34

struct s_144aa6810_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa6810_32) == 282, "");
struct s_144aa6810_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa6810_33) == 24, "");

int8_t sub_144aa6810(uint32_t a1);

#ifdef __cplusplus
}
#endif
