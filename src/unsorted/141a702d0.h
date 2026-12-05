#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a702d0_32 s_1400016d0_33
#define s_141a702d0_0 s_1408d5e80_76

struct s_141a702d0_33 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[428];
    uint8_t f0x1e4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a702d0_33) == 485, "");

struct class_146660100;

int32_t sub_141a702d0(struct class_146660100 *a1);

#ifdef __cplusplus
}
#endif
