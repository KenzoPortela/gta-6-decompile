#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418d73b0_34 s_14024c4a0_34
#define s_1418d73b0_36 s_14001b020_1
#define s_1418d73b0_38 s_140080c20_0

struct s_1418d73b0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[116];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[180];
    uint32_t f0x154_32;
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d73b0_0) == 352, "");
struct s_1418d73b0_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[20];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d73b0_32) == 188, "");
struct s_1418d73b0_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d73b0_33) == 16, "");
struct s_1418d73b0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d73b0_35) == 24, "");
struct s_1418d73b0_37 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d73b0_37) == 16, "");
struct s_1418d73b0_39 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d73b0_39) == 24, "");

struct s_1418d73b0_0;

void sub_1418d73b0(struct s_1418d73b0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
