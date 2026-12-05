#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142029d30_0 {
    uint8_t _pad_0x0[4032];
    uint32_t f0xfc0_32;
    uint8_t _pad_0xfc4[76];
    uint8_t f0x1010_8;
    uint8_t _pad_0x1011[735];
    uint32_t f0x12f0_32;
    uint32_t f0x12f4_32;
    uint32_t f0x12f8_32;
    uint8_t _pad_0x12fc[4];
    uint32_t f0x1300_32;
    uint32_t f0x1304_32;
    uint32_t f0x1308_32;
    uint8_t _pad_0x130c[20];
    uint32_t f0x1320_32;
    uint32_t f0x1324_32;
    uint32_t f0x1328_32;
    uint8_t _pad_0x132c[4];
    uint32_t f0x1330_32;
    uint32_t f0x1334_32;
    uint32_t f0x1338_32;
    uint8_t _pad_0x133c[325];
    uint8_t f0x1481_8;
    uint8_t _pad_0x1482[558];
    uint8_t f0x16b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142029d30_0) == 5809, "");
#define s_142029d30_1 class_1462f7170

struct s_142029d30_0;
#define s_142029d30_1 class_1462f7170
struct class_1462f7170;

uint64_t sub_142029d30(struct s_142029d30_0 *a1, struct s_142029d30_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
