#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b6ade0_33 s_1400016d0_33
#define s_141b6ab90_0 s_140006c10_32
#define s_141b6ade0_0 s_141b6ab90_1
#define s_141b6ade0_32 s_141b6ab90_32
#define s_141b6ade0_34 s_1400f1840_0
#define s_141b6ade0_35 s_1400f1840_0

struct s_141b6ab90_1 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[72];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[44];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[8];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[8];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint8_t _pad_0x130[8];
    uint16_t f0x138_16;
    uint16_t f0x13a_16;
    uint8_t _pad_0x13c[69];
    uint8_t f0x181_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6ab90_1) == 386, "");
struct s_141b6ab90_32 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[48];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6ab90_32) == 200, "");

struct s_140006c10_32;
struct s_141b6ab90_1;
struct s_141b6ab90_1;

extern uint8_t g_14ab8ffd0[];

void sub_141b6ab90(struct s_141b6ab90_0 *a1, struct s_141b6ab90_1 *a2, void *a3);
int32_t sub_141b6ade0(struct s_141b6ade0_0 *a1);
uint32_t sub_141b6aea0(void);

#ifdef __cplusplus
}
#endif
