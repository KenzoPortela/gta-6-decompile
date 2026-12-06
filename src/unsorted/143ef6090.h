#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ef60c0_0 s_140095400_0
#define s_143ef60c0_34 s_1400ff730_0

struct s_143ef60c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef60c0_32) == 24, "");
struct s_143ef60c0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef60c0_33) == 32, "");

struct s_140095400_0;

float sub_143ef6090(float a1, uint128_t a2, uint128_t a3);
void *sub_143ef60c0(struct s_143ef60c0_0 *a1);

#ifdef __cplusplus
}
#endif
