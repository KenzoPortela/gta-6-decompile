#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cc17c0_34 s_1400189b0_35

struct s_144cc17c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cc17c0_32) == 30, "");
struct s_144cc17c0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cc17c0_33) == 32, "");

extern uint8_t g_14abbd2d0[];
extern uint8_t g_14abbd308[];
extern uint8_t g_14abbd30c[];

void *sub_144cc17c0(void *a1);

#ifdef __cplusplus
}
#endif
