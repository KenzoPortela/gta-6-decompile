#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ae2510_0 s_14013f410_0
#define s_143ae2200_32 s_1402432d0_32
#define s_143ae22e0_32 s_1401004e0_35
#define s_142750b40_2 s_1400065c0_32
#define s_142750b40_3 s_1400095e0_32

struct s_143ae22e0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ae22e0_33) == 32, "");
#define s_143ae22e0_0 class_146528580

struct class_146528580;
struct s_1400065c0_32;
struct s_1400095e0_32;

void sub_143ae2200(uint64_t a1);
void sub_143ae22e0(struct class_146528580 *a1);
void sub_143ae2510(struct class_146528580 *a1, struct s_142750b40_2 *a2, struct s_142750b40_3 *a3);

#ifdef __cplusplus
}
#endif
