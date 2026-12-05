#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141be6ec0_34 s_1400016d0_33
#define s_141be6e90_0 s_14068db00_0
#define s_141be6ec0_0 s_14049e000_0
#define s_141be6ec0_33 s_140001440_34
#define s_141be6ec0_35 s_140014c20_0
#define s_144e74220_1 s_140118050_0

struct s_141be6ec0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be6ec0_32) == 69, "");

struct s_14068db00_0;
struct s_14049e000_0;
struct s_140118050_0;

void sub_141be6e90(struct s_141be6e90_0 *a1);
void sub_141be6ec0(struct s_141be6ec0_0 *a1, uint32_t a2, struct s_144e74220_1 *a3);

#ifdef __cplusplus
}
#endif
