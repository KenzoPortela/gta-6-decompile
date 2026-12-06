#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a65740_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[1];
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a65740_1) == 20, "");
struct s_141a65740_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[36];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a65740_32) == 64, "");
#define s_141a657a0_0 class_1465f49e0

struct class_1465f49e0;
struct s_141a65740_1;

int32_t sub_141a657a0(struct class_1465f49e0 *a1);

#ifdef __cplusplus
}
#endif
