#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144785780_32 s_1400189b0_35
#define s_144785780_33 s_1400189b0_35
#define s_144785780_35 s_1401bc750_32

struct s_144785780_34 {
    uint8_t _pad_0x0[1768];
    uint64_t f0x6e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144785780_34) == 1776, "");
struct s_144785780_36 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144785780_36) == 80, "");
#define s_144785780_0 class_1466756e0

struct class_1466756e0;
#define s_144ff22e0_0 class_14633ce90
struct class_14633ce90;

void sub_144785780(struct class_1466756e0 *a1, uint64_t a2, struct s_144ff22e0_0 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint8_t a12);

#ifdef __cplusplus
}
#endif
