#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142080220_32 s_140001440_34

struct s_142080220_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
    uint8_t f0x2f_8;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142080220_0) == 49, "");
struct s_142080220_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[23868];
    uint32_t f0x5d50_32;
    uint8_t _pad_0x5d54[64];
    uint32_t f0x5d94_32;
    uint8_t _pad_0x5d98[4];
    uint32_t f0x5d9c_32;
    uint32_t f0x5da0_32;
    uint8_t _pad_0x5da4[4];
    uint64_t f0x5da8_64;
    uint8_t _pad_0x5db0[28];
    uint32_t f0x5dcc_32;
    uint8_t f0x5dd0_8;
    uint8_t f0x5dd1_8;
    uint8_t _pad_0x5dd2[6];
    uint8_t f0x5dd8_8;
    uint8_t f0x5dd9_8;
    uint8_t _pad_0x5dda[4];
    uint8_t f0x5dde_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142080220_1) == 24031, "");

struct s_142080220_0;
struct s_142080220_1;

int8_t sub_142080220(struct s_142080220_0 *a1, struct s_142080220_1 *a2);

#ifdef __cplusplus
}
#endif
