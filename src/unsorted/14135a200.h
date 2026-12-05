#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14135a200_0 s_140115900_0
#define s_140115900_0 s_1400dddc0_43

struct s_14135a200_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135a200_32) == 72, "");

struct s_1400dddc0_43;

int32_t sub_14135a200(struct s_14135a200_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
