#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ef6c80_35 s_1400ff730_0

struct s_143ef6c80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef6c80_0) == 16, "");
struct s_143ef6c80_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef6c80_32) == 12, "");
struct s_143ef6c80_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef6c80_33) == 24, "");
struct s_143ef6c80_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef6c80_34) == 32, "");

struct s_143ef6c80_0;

uint128_t sub_143ef6b80(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4);
void *sub_143ef6c80(struct s_143ef6c80_0 *a1);

#ifdef __cplusplus
}
#endif
