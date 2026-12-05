#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141db6960_32 s_1400095e0_32
#define s_141db6960_33 s_140061300_0
#define s_141db6960_35 s_140539a60_32

struct s_141db6960_34 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[140];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[12];
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[28];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[40];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[12];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[12];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db6960_34) == 348, "");
struct s_141db6960_36 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[80];
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db6960_36) == 376, "");

void sub_141db6960(void);

#ifdef __cplusplus
}
#endif
