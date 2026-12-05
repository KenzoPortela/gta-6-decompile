#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420844c0_0 s_140007b80_0
#define s_1420844c0_1 s_140007b80_0
#define s_1420844c0_33 s_140051d40_34
#define s_1420844c0_34 s_1403d1c40_34
#define s_1420844c0_35 s_140001440_32
#define s_1420844c0_36 s_142083f10_38
#define s_1420844c0_38 s_140001440_32
#define s_1420844c0_39 s_140082520_32
#define s_1420844c0_40 s_140001440_34

struct s_1420844c0_32 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[64];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420844c0_32) == 232, "");
struct s_1420844c0_37 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2262];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420844c0_37) == 2288, "");

struct s_140007b80_0;
struct s_140007b80_0;

uint64_t sub_1420844c0(struct s_1420844c0_0 *a1, struct s_1420844c0_1 *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
