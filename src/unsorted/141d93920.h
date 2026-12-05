#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d93920_33 s_14023f840_35

struct s_141d93920_34 {
    uint8_t _pad_0x0[10104];
    uint32_t f0x2778_32;
    uint32_t f0x277c_32;
    uint32_t f0x2780_32;
    uint32_t f0x2784_32;
    uint8_t _pad_0x2788[8];
    uint32_t f0x2790_32;
    uint32_t f0x2794_32;
    uint32_t f0x2798_32;
    uint32_t f0x279c_32;
    uint8_t _pad_0x27a0[8];
    uint32_t f0x27a8_32;
    uint32_t f0x27ac_32;
    uint32_t f0x27b0_32;
    uint32_t f0x27b4_32;
    uint8_t _pad_0x27b8[352];
    uint64_t f0x2918_64;
    uint8_t _pad_0x2920[32];
    uint32_t f0x2940_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d93920_34) == 10564, "");
#define s_141d93920_32 class_14654cb00

struct class_14654d6e0;

int32_t sub_141d93920(struct class_14654d6e0 *a1);

#ifdef __cplusplus
}
#endif
