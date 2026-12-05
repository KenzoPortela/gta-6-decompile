#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1434e3d80_34 s_14002cd70_0
#define s_1434e3d60_0 s_14006a130_0
#define s_1434e3d80_32 s_140001440_32

struct s_1434e3d80_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434e3d80_0) == 108, "");
struct s_1434e3d80_35 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[612];
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434e3d80_35) == 828, "");
#define s_1434e3d80_33 class_14653e240

struct s_14006a130_0;
struct s_1434e3d80_0;

uint64_t sub_1434e3d60(struct s_1434e3d60_0 *a1);
uint64_t sub_1434e3d80(struct s_1434e3d80_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
