#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419105a0_0 s_1419102e0_32
#define s_1419105c0_32 s_140007b80_0

struct s_1419102e0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[8];
    uint32_t f0x54_32;
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419102e0_32) == 89, "");

struct s_1419102e0_32;

extern uint32_t g_14ab54e84;

uint64_t sub_1419102e0(uint64_t a1, uint64_t a2, uint8_t a3);
int8_t sub_1419105a0(struct s_1419105a0_0 *a1, uint64_t a2, uint8_t a3);
void sub_1419105c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
