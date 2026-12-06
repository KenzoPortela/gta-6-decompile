#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142155fa0_33 s_1402bd670_32
#define s_142155fa0_2 s_1400065c0_32
#define s_142155fa0_32 s_140b570b0_1
#define s_142155fa0_34 s_1412dc7a0_34

struct s_142155fa0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[160];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142155fa0_1) == 185, "");

struct s_142155fa0_1;
struct s_1400065c0_32;

uint64_t sub_142155fa0(uint64_t a1, struct s_142155fa0_1 *a2, struct s_142155fa0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
