#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142114de0_32 s_140013e80_0
#define s_142114de0_3 s_1402529b0_3
#define s_142114de0_2 s_140031a00_38
#define s_142114de0_33 s_141896810_32
#define s_142114de0_35 s_1400065c0_32
#define s_142114de0_36 s_140004220_32

struct s_142114de0_1 {
    uint8_t _pad_0x0[5610];
    uint8_t f0x15ea_8;
    uint8_t _pad_0x15eb[5];
    uint8_t f0x15f0_8;
    uint8_t _pad_0x15f1[543];
    uint32_t f0x1810_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142114de0_1) == 6164, "");
struct s_142114de0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142114de0_34) == 16, "");

struct s_142114de0_1;
struct s_140031a00_38;
struct s_1402529b0_3;

void class_146336f90__vf5(uint64_t a1, struct s_142114de0_1 *a2, struct s_142114de0_2 *a3, struct s_142114de0_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
