#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446bbcd0_33 s_140001440_34
#define s_1446bbcd0_34 s_140003340_34

struct s_1446bbcd0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[108];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[116];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[8];
    uint64_t f0x1c4_64;
    uint8_t _pad_0x1cc[324];
    uint32_t f0x310_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446bbcd0_0) == 788, "");
#define s_1446bbcd0_32 class_1462f7170

struct class_1466652d0;

uint64_t sub_1446bbcd0(struct class_1466652d0 *a1);

#ifdef __cplusplus
}
#endif
