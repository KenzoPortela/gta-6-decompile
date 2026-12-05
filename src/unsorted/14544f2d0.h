#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14544f2d0_33 s_1407ccb30_0
#define s_14544f2d0_34 s_140b3a1d0_50

struct s_14544f2d0_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[48];
    uint16_t f0xd8_16;
    uint16_t f0xda_16;
    uint16_t f0xdc_16;
    uint16_t f0xde_16;
    uint16_t f0xe0_16;
    uint16_t f0xe2_16;
    uint16_t f0xe4_16;
    uint16_t f0xe6_16;
    uint16_t f0xe8_16;
    uint16_t f0xea_16;
    uint16_t f0xec_16;
    uint16_t f0xee_16;
    uint16_t f0xf0_16;
    uint16_t f0xf2_16;
    uint16_t f0xf4_16;
    uint16_t f0xf6_16;
    uint16_t f0xf8_16;
    uint16_t f0xfa_16;
    uint16_t f0xfc_16;
    uint16_t f0xfe_16;
    uint16_t f0x100_16;
    uint16_t f0x102_16;
    uint16_t f0x104_16;
    uint16_t f0x106_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14544f2d0_0) == 264, "");
struct s_14544f2d0_32 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14544f2d0_32) == 544, "");

struct s_14544f2d0_0;

void sub_14544f2d0(struct s_14544f2d0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
