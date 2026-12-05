#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e68c60_35 s_1407d7f30_0
#define s_144e68c60_33 s_1402cd330_0
#define s_144e68c60_34 s_14001b020_1

struct s_144e68c60_0 {
    uint8_t _pad_0x0[14];
    uint16_t f0xe_16;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e68c60_0) == 34, "");
struct s_144e68c60_32 {
    uint8_t _pad_0x0[260];
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[8];
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e68c60_32) == 280, "");

struct s_144e68c60_0;

void sub_144e68c60(struct s_144e68c60_0 *a1);
int8_t sub_144e68f40(uint8_t a1);

#ifdef __cplusplus
}
#endif
