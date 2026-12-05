#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453ea900_33 s_140096f50_32
#define s_1453ea900_34 s_1400095e0_35

struct s_1453ea900_32 {
    uint8_t _pad_0x0[1800];
    uint64_t f0x708_64;
    uint8_t _pad_0x710[352];
    uint32_t f0x870_32;
    uint8_t _pad_0x874[140];
    uint32_t f0x900_32;
    uint8_t _pad_0x904[524];
    uint32_t f0xb10_32;
    uint8_t _pad_0xb14[44];
    uint64_t f0xb40_64;
    uint8_t _pad_0xb48[2168];
    uint32_t f0x13c0_32;
    uint8_t _pad_0x13c4[140];
    uint32_t f0x1450_32;
    uint8_t _pad_0x1454[524];
    uint32_t f0x1660_32;
    uint8_t _pad_0x1664[44];
    uint64_t f0x1690_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453ea900_32) == 5784, "");
struct s_1453ea900_35 {
    uint8_t _pad_0x0[1800];
    uint64_t f0x708_64;
    uint8_t _pad_0x710[352];
    uint32_t f0x870_32;
    uint8_t _pad_0x874[140];
    uint32_t f0x900_32;
    uint8_t _pad_0x904[524];
    uint32_t f0xb10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453ea900_35) == 2836, "");

uint64_t sub_1453ea900(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
