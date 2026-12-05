#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144eddac0_0 s_1400552e0_1
#define s_144eddac0_34 s_140b182f0_34
#define s_144eddac0_35 s_140b187d0_0
#define s_144eddac0_32 s_141168a50_32
#define s_144eddac0_36 s_142d47e70_33
#define s_144eddac0_37 s_142d47e70_33

struct s_144eddac0_33 {
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[2];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[40];
    union { uint64_t f0x80_64; double f0x80_f64; };
    uint8_t _pad_0x88[795];
    uint8_t f0x3a3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eddac0_33) == 932, "");

struct s_1400552e0_1;

int32_t sub_144eddac0(struct s_144eddac0_0 *a1);

#ifdef __cplusplus
}
#endif
