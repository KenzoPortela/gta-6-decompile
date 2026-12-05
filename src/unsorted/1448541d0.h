#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448541d0_0 s_1403c2530_0
#define s_1448541d0_32 s_1407abf50_32
#define s_1448541d0_33 s_140f31ae0_1
#define s_1448541d0_34 s_143ab46b0_32

struct s_1448541d0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint16_t f0x40_16;
    uint8_t _pad_0x42[34];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448541d0_35) == 104, "");

struct s_1403c2530_0;

uint64_t sub_1448541d0(struct s_1448541d0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
