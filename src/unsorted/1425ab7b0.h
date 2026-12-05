#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1425ab7b0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[2];
    uint16_t f0x62_16;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[2];
    uint16_t f0x72_16;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[2];
    uint16_t f0x82_16;
    uint8_t _pad_0x84[12];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425ab7b0_0) == 168, "");

struct s_1425ab7b0_0;

extern uint8_t g_14764e3a0[];
extern uint64_t g_14764e3a8;
extern uint64_t g_14764e3b0;
extern uint64_t g_14764e3b8;
extern uint64_t g_14764e3c0;
extern uint64_t g_14764e3c8;
extern uint64_t g_14764e3d0;
extern uint64_t g_14764e3d8;
extern uint8_t g_14764e3e0[];

void sub_1425ab7b0(struct s_1425ab7b0_0 *a1);
uint128_t sub_1425abab0(void);

#ifdef __cplusplus
}
#endif
