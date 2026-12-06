#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458a8740_2 s_140014250_35
#define s_1458a8950_0 s_1400c0460_34

struct s_1458a8740_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a8740_1) == 84, "");
struct s_1458a8770_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t _pad_0xe[6];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a8770_0) == 56, "");
struct s_1458a8920_0 {
    uint8_t _pad_0x0[38784];
    uint8_t f0x9780_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a8920_0) == 38785, "");

struct s_1458a8740_1;
struct s_140014250_35;
struct s_1458a8770_0;
struct s_1458a8920_0;
struct s_1400c0460_34;

uint64_t sub_1458a8740(uint64_t a1, struct s_1458a8740_1 *a2, struct s_1458a8740_2 *a3, uint32_t a4);
uint64_t sub_1458a8770(struct s_1458a8770_0 *a1, uint128_t a2, void *a3, void *a4);
void sub_1458a8920(struct s_1458a8920_0 *a1, uint32_t a2, void *a3);
void sub_1458a8950(struct s_1458a8950_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
