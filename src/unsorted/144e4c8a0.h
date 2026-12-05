#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e4ca20_0 s_144e4c9f0_0

struct s_144e4c8a0_0 {
    uint8_t _pad_0x0[1980];
    uint32_t f0x7bc_32;
    uint32_t f0x7c0_32;
    uint8_t _pad_0x7c4[8];
    uint32_t f0x7cc_32;
    uint8_t _pad_0x7d0[12];
    uint32_t f0x7dc_32;
    uint8_t _pad_0x7e0[33];
    uint8_t f0x801_8;
    uint8_t f0x802_8;
    uint8_t _pad_0x803[1];
    uint8_t f0x804_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e4c8a0_0) == 2053, "");
struct s_144e4c8a0_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e4c8a0_32) == 40, "");
struct s_144e4c970_0 {
    uint8_t _pad_0x0[20];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint8_t _pad_0x18[3];
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e4c970_0) == 28, "");
struct s_144e4c9f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[124];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[16];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e4c9f0_0) == 172, "");

struct s_144e4c8a0_0;
struct s_144e4c970_0;
struct s_144e4c9f0_0;
struct s_144e4c9f0_0;

void sub_144e4c8a0(struct s_144e4c8a0_0 *a1);
uint64_t sub_144e4c970(struct s_144e4c970_0 *a1);
void *sub_144e4c9d0(int32_t a1);
void sub_144e4c9f0(struct s_144e4c9f0_0 *a1);
void sub_144e4ca20(struct s_144e4ca20_0 *a1);

#ifdef __cplusplus
}
#endif
