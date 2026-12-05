#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a06f10_32 s_140001440_34

struct s_143a06f10_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[873];
    uint8_t f0x3a1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a06f10_33) == 930, "");
struct s_143a06f10_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a06f10_34) == 74, "");

extern uint32_t g_14abb3324;
extern uint32_t g_14abb3328;

uint64_t sub_143a06f10(uint32_t a1, uint8_t a2, void *a3);

#ifdef __cplusplus
}
#endif
