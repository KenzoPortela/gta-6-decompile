#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14193a0d0_32 s_1411166d0_1
#define s_14193a0d0_34 s_14007bb30_1
#define s_14193a0d0_35 s_1401cb630_33
#define s_14193a0d0_36 s_1401279b0_32
#define s_144f13090_0 s_1402017b0_2
#define s_1402017b0_2 s_14006eb50_1

struct s_14193a0d0_0 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
    uint64_t f0x208_64;
    uint64_t f0x210_64;
    uint64_t f0x218_64;
    uint8_t _pad_0x220[80];
    union { uint64_t f0x270_64; double f0x270_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193a0d0_0) == 632, "");
struct s_14193a0d0_33 {
    uint8_t _pad_0x0[23];
    uint32_t f0x17_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193a0d0_33) == 27, "");

struct class_1466279e0;
struct class_146627e80;
struct s_14006eb50_1;

void sub_14193a0d0(struct class_1466279e0 *a1, struct s_144f13090_0 *a2, uint32_t a3);
uint128_t sub_14193a1f0(uint128_t a1, struct class_146627e80 *a2);

#ifdef __cplusplus
}
#endif
