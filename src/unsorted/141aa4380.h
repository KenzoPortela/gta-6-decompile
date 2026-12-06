#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aa43b0_0 s_1402bc1e0_32
#define s_141aa43b0_33 s_1402bd670_32
#define s_141aa43b0_32 s_140596330_39
#define s_141aa4380_1 s_140adf960_34
#define s_141aa4380_33 s_140be5180_34
#define s_141aa43b0_1 s_1414e6000_1

struct s_141aa4380_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa4380_2) == 24, "");
struct s_141aa4380_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[64];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa4380_32) == 144, "");

struct s_140adf960_34;
struct s_141aa4380_2;
struct s_1402bc1e0_32;
struct s_1414e6000_1;

void sub_141aa4380(uint64_t a1, struct s_141aa4380_1 *a2, struct s_141aa4380_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_141aa43b0(struct s_141aa43b0_0 *a1, struct s_141aa43b0_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
