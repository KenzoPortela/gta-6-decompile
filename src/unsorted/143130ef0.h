#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143130ef0_32 s_1400df830_33
#define s_143130f10_33 s_14312c920_33
#define s_143130f10_34 s_14023f840_35
#define s_143130f10_35 s_140001440_34

struct s_143130f10_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[28];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143130f10_32) == 60, "");

struct class_1463cdf90;
struct class_1463ce260;

void sub_143130f10(struct class_1463cdf90 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
