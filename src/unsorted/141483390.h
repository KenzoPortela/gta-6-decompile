#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141483390_1 s_140adf960_34
#define s_141483390_32 s_140a5c3b0_34

struct s_141483390_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483390_2) == 24, "");
struct s_1414833b0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414833b0_0) == 80, "");

struct s_140adf960_34;
struct s_141483390_2;
struct s_1414833b0_0;

void sub_141483390(uint64_t a1, struct s_141483390_1 *a2, struct s_141483390_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_1414833b0(struct s_1414833b0_0 *a1, uint64_t a2, double a3);

#ifdef __cplusplus
}
#endif
