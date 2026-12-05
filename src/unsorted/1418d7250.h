#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418d7250_1 s_1401a3360_32
#define s_1418d7250_32 s_140003340_34
#define s_1418d7250_33 s_140080c20_0

struct s_1418d7250_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[21];
    uint8_t f0x2d_8;
    uint8_t _pad_0x2e[2];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d7250_0) == 58, "");
struct s_1418d7250_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d7250_34) == 24, "");

struct s_1418d7250_0;
struct s_1401a3360_32;

void sub_1418d7250(struct s_1418d7250_0 *a1, struct s_1418d7250_1 *a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
