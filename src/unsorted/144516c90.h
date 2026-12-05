#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144516c90_35 s_1400016d0_33
#define s_144516c90_32 s_140001440_32
#define s_144516c90_34 s_14073e540_34
#define s_1402a6520_1 s_14007c4d0_32

struct s_144516c90_33 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144516c90_33) == 4280, "");

struct s_14007c4d0_32;

int8_t sub_144516c90(uint8_t a1, struct s_1402a6520_1 *a2);

#ifdef __cplusplus
}
#endif
