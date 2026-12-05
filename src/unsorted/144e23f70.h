#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e23f70_32 s_1400b9980_32

struct s_144e23f70_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[72];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e23f70_0) == 268, "");
struct s_144e23f70_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e23f70_33) == 24, "");
struct s_144e23f70_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e23f70_34) == 24, "");
#define s_144e23f70_35 class_146628a10

struct s_144e23f70_0;

void sub_144e23f70(struct s_144e23f70_0 *a1);
int8_t sub_144e241a0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
