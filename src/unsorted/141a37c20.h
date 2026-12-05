#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a37c20_1 s_1400016d0_33
#define s_141a37c20_2 s_1400016d0_33
#define s_141a37c90_1 s_1400016d0_33
#define s_141a37c20_32 s_140188910_0
#define s_141a37d00_1 s_141a37d00_0
#define s_141a37d80_1 s_141a37d80_0

struct s_141a37c20_0 {
    uint8_t _pad_0x0[2836];
    uint16_t f0xb14_16;
    uint8_t _pad_0xb16[3];
    uint8_t f0xb19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a37c20_0) == 2842, "");
struct s_141a37d00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[396];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a37d00_0) == 472, "");
struct s_141a37d80_0 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[256];
    uint8_t f0x108_8;
    uint32_t f0x109_32;
    uint8_t f0x10d_8;
    uint8_t _pad_0x10e[34];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[60];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a37d80_0) == 376, "");

struct s_141a37c20_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_141a37d00_0;
struct s_141a37d00_0;
struct s_141a37d80_0;
struct s_141a37d80_0;

void sub_141a37c20(struct s_141a37c20_0 *a1, struct s_141a37c20_1 *a2, struct s_141a37c20_2 *a3);
void sub_141a37c90(uint32_t a1, struct s_141a37c90_1 *a2);
struct s_141a37d00_0 *sub_141a37d00(struct s_141a37d00_0 *a1, struct s_141a37d00_1 *a2);
struct s_141a37d80_0 *sub_141a37d80(struct s_141a37d80_0 *a1, struct s_141a37d80_1 *a2);

#ifdef __cplusplus
}
#endif
