#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143be2840_33 s_140026960_0
#define s_143be2840_34 s_140411ce0_34
#define s_143be2a80_32 s_14002d130_34

struct s_143be2840_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[10];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[221];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint8_t _pad_0x108[78];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143be2840_32) == 343, "");
#define s_143be2840_0 class_14653e240
#define s_143be2a80_0 class_14653e240

#define s_143be2840_0 class_14653e240
struct class_14653e240;
#define s_143be2a80_0 class_14653e240
struct class_14653e240;

void sub_143be2840(struct s_143be2840_0 *a1, uint128_t a2);
void sub_143be2a80(struct s_143be2a80_0 *a1);

#ifdef __cplusplus
}
#endif
