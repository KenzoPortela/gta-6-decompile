#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144083cd0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[86];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint16_t f0x8a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144083cd0_0) == 140, "");
struct s_144083dc0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint32_t f0x1e_32;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144083dc0_0) == 36, "");

struct class_14659e670;
struct s_144083dc0_0;

uint128_t sub_144083d90(struct s_144083dc0_0 *a1);
uint128_t sub_144083dc0(struct s_144083dc0_0 *a1);

#ifdef __cplusplus
}
#endif
