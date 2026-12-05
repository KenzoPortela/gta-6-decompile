#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144ce7110_0 {
    uint8_t _pad_0x0[1736];
    uint64_t f0x6c8_64;
    uint8_t _pad_0x6d0[816];
    uint32_t f0xa00_32;
    uint8_t _pad_0xa04[153];
    uint8_t f0xa9d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ce7110_0) == 2718, "");
struct s_144ce7110_32 {
    uint8_t _pad_0x0[23];
    uint8_t f0x17_8;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ce7110_32) == 56, "");
struct s_144ce7110_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ce7110_33) == 24, "");

struct s_144ce7110_0;

void sub_144ce7110(struct s_144ce7110_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
