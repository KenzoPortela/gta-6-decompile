#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f66340_32 s_1401338a0_32
#define s_144f66340_34 s_14001b020_1
#define s_144f66340_35 s_140003730_35
#define s_144f664d0_32 s_140575230_32
#define s_144f66520_32 s_140001440_34

struct s_144f66340_33 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f66340_33) == 136, "");
struct s_144f66520_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[1];
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint8_t _pad_0x16[66];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[404];
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f66520_0) == 500, "");

struct s_144f66520_0;

void sub_144f66340(void);
void *sub_144f664d0(uint32_t a1);
int8_t sub_144f66520(struct s_144f66520_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
