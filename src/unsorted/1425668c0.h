#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425668c0_37 s_14002ca80_1
#define s_1425668c0_0 s_1400519f0_0
#define s_1425668c0_2 s_142566100_2
#define s_1425668c0_32 s_142566100_37
#define s_1425668c0_34 s_1401bd830_32
#define s_1425668c0_35 s_1400095a0_32

struct s_1425668c0_33 {
    uint8_t _pad_0x0[712];
    uint64_t f0x2c8_64;
    uint64_t f0x2d0_64;
    uint8_t _pad_0x2d8[80];
    uint64_t f0x328_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425668c0_33) == 816, "");
#define s_1425668c0_36 class_146208640

struct s_1400519f0_0;
struct s_142566100_2;

int32_t sub_1425668c0(struct s_1425668c0_0 *a1, void *a2, struct s_1425668c0_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
