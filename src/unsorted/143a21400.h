#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a21400_34 s_140337170_32
#define s_143a21400_35 s_140337170_32
#define s_143a21400_36 s_140337170_32
#define s_143a21400_32 s_140001440_34

struct s_143a21400_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[644];
    uint64_t f0x2b0_64;
    uint8_t _pad_0x2b8[2];
    uint16_t f0x2ba_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a21400_33) == 700, "");
#define s_143a21400_0 class_1462e6510

struct class_1462e6510;

void sub_143a21400(struct class_1462e6510 *a1);

#ifdef __cplusplus
}
#endif
