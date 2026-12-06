#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14184b660_0 s_14014bac0_33
#define s_14184b660_32 s_1401bc750_32
#define s_1414fa7d0_1 s_140034e90_1
#define s_1414fa830_1 s_140034e90_1

struct s_14184b660_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184b660_1) == 144, "");

struct class_146677f00;
struct s_140034e90_1;
struct s_140034e90_1;
struct s_14014bac0_33;
struct s_14184b660_1;

extern v256_t g_149e460d0;
extern uint64_t g_149e460e8;

uint64_t sub_14184b650(struct s_14184b660_0 *a1, struct s_14184b660_1 *a2);
struct class_146677f00 *sub_14184b660(struct s_14184b660_0 *a1, struct s_14184b660_1 *a2);
void sub_14184b940(struct class_146677f00 *a1, uint128_t a2, struct s_1414fa830_1 *a3, struct s_1414fa7d0_1 *a4);

#ifdef __cplusplus
}
#endif
