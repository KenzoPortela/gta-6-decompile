#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dee390_1 s_140005030_32
#define s_144dee390_2 s_140196350_32

struct s_144dee390_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[144];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[3];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[392];
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dee390_0) == 564, "");

struct s_144dee390_0;
struct s_140005030_32;
struct s_140196350_32;

float sub_144dee390(struct s_144dee390_0 *a1, struct s_144dee390_1 *a2, struct s_144dee390_2 *a3);
uint128_t sub_144dee4c0(void *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
