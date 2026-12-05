#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144be2490_0 s_1400016d0_33
#define s_144be2490_33 s_140001550_33
#define s_144be2490_34 s_140001000_32

struct s_144be2490_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be2490_32) == 24, "");

struct s_1400016d0_33;

void sub_144be2480(struct s_144be2490_0 *a1, uint128_t a2, uint32_t a3);
void sub_144be2490(struct s_144be2490_0 *a1, uint128_t a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
