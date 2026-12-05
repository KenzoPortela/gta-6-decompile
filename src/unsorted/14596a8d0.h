#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14596a8d0_32 s_14003bf10_33

struct s_14596ad50_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[49];
    uint8_t f0x36_8;
    uint8_t _pad_0x37[9];
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[49];
    uint8_t f0x76_8;
    uint8_t _pad_0x77[9];
    uint32_t f0x80_32;
    uint8_t f0x84_8;
    uint8_t _pad_0x85[49];
    uint8_t f0xb6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14596ad50_0) == 183, "");

struct class_14662f2f0;
struct s_14596ad50_0;

extern const uint8_t g_14662f2f0[];

uint64_t class_1466308d0__vf1(uint64_t a1, uint64_t a2);
struct s_14596ad50_0 *sub_14596ad50(struct s_14596ad50_0 *a1);

#ifdef __cplusplus
}
#endif
