#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14524bcd0_33 s_1405557c0_0

struct s_14524bcd0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[12];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524bcd0_0) == 100, "");
struct s_14524bcd0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[14];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524bcd0_32) == 32, "");

struct s_14524bcd0_0;

uint128_t sub_14524bcd0(struct s_14524bcd0_0 *a1);

#ifdef __cplusplus
}
#endif
