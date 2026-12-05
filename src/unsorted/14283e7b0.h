#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14283e7b0_0 s_1400016d0_33
#define s_14283e7b0_34 s_140003340_34

struct s_14283e7b0_32 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[34];
    uint16_t f0x2a68_16;
    uint8_t f0x2a6a_8;
    uint8_t _pad_0x2a6b[1];
    uint16_t f0x2a6c_16;
    uint8_t f0x2a6e_8;
    uint8_t _pad_0x2a6f[173];
    uint16_t f0x2b1c_16;
    uint8_t f0x2b1e_8;
    uint8_t _pad_0x2b1f[1];
    uint16_t f0x2b20_16;
    uint8_t f0x2b22_8;
    uint8_t _pad_0x2b23[49];
    uint16_t f0x2b54_16;
    uint8_t f0x2b56_8;
    uint8_t _pad_0x2b57[1];
    uint16_t f0x2b58_16;
    uint8_t f0x2b5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14283e7b0_32) == 11099, "");
struct s_14283e7b0_33 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14283e7b0_33) == 4288, "");

struct s_1400016d0_33;

extern const uint8_t g_146162800[];

void sub_14283e7b0(struct s_14283e7b0_0 *a1);

#ifdef __cplusplus
}
#endif
