#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432eda30_1 s_140577b10_1

struct s_1432eda30_0 {
    uint8_t _pad_0x0[388];
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint8_t _pad_0x198[16];
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
    uint32_t f0x1b0_32;
    uint32_t f0x1b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432eda30_0) == 440, "");

struct s_1432eda30_0;
struct s_140577b10_1;

float sub_1432eda30(struct s_1432eda30_0 *a1, struct s_1432eda30_1 *a2);

#ifdef __cplusplus
}
#endif
