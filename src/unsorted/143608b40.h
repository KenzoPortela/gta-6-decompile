#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143608b40_32 s_1400016d0_33
#define s_143608ca0_32 s_1400016d0_33
#define s_143608ca0_34 s_1400b2bd0_32
#define s_143608b40_2 s_140007b80_0
#define s_143608b40_33 s_140003730_35

struct s_143608ca0_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143608ca0_1) == 76, "");
struct s_143608ca0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[24];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143608ca0_33) == 72, "");

struct s_14004dc20_0;
struct s_140007b80_0;
struct s_143608ca0_1;

void class_146479e30__vf5(uint64_t a1, struct s_14004dc20_0 *a2, struct s_143608b40_2 *a3);
int32_t sub_143608ca0(struct s_14004dc20_0 *a1, struct s_143608ca0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
