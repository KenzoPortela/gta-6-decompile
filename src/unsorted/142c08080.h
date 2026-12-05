#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c08080_3 s_14002cd70_0
#define s_142c08080_33 s_14002eb40_35
#define s_142c08080_32 s_140038650_32
#define s_142c08080_0 s_142c07d80_0
#define s_142c08080_36 s_142c07d80_0
#define s_142c08080_34 s_140003c30_33

struct s_142c08080_35 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[356];
    uint64_t f0x190_64;
    uint16_t f0x198_16;
    uint16_t f0x19a_16;
    uint32_t f0x19c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c08080_35) == 416, "");

struct s_142c07d80_0;
struct s_14002cd70_0;

void sub_142c08080(struct s_142c08080_0 *a1, uint128_t a2, float a3, struct s_142c08080_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
