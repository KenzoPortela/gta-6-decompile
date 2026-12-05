#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141900100_1 s_140adf960_34
#define s_141900140_0 s_1414833b0_0

struct s_141900100_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141900100_2) == 24, "");
struct s_141900100_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141900100_32) == 120, "");

struct s_140adf960_34;
struct s_141900100_2;
struct s_1414833b0_0;

void sub_141900100(uint64_t a1, struct s_141900100_1 *a2, struct s_141900100_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_141900140(struct s_141900140_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
