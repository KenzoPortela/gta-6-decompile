#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421153a0_32 s_1400016d0_33
#define s_1421153a0_1 s_1402529b0_3
#define s_1421153a0_2 s_1400044d0_32

struct s_1421153a0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421153a0_33) == 24, "");

struct s_1402529b0_3;
struct s_1400044d0_32;

extern uint32_t g_149e496e8;

void class_146336c80__vf6(uint64_t a1, struct s_1421153a0_1 *a2, struct s_1421153a0_2 *a3);

#ifdef __cplusplus
}
#endif
