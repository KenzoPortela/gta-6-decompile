#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142083f10_33 s_140350210_0
#define s_142083f10_0 s_140007b80_0
#define s_142083f10_1 s_140007b80_0
#define s_142083f10_32 s_140001440_32
#define s_142083f10_34 s_1403d1c40_34
#define s_142083f10_36 s_142083f10_35
#define s_142083f10_37 s_140001440_32
#define s_142083f10_40 s_140001440_32
#define s_142083f10_41 s_140003ab0_36
#define s_142083f10_42 s_140082520_32
#define s_142083f10_43 s_140001440_34
#define s_142083f10_44 s_140003ab0_36

struct s_142083f10_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142083f10_35) == 32, "");
struct s_142083f10_38 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[79];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142083f10_38) == 100, "");
struct s_142083f10_39 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2262];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142083f10_39) == 2288, "");

struct s_140007b80_0;
struct s_140007b80_0;

int32_t sub_142083f10(struct s_142083f10_0 *a1, struct s_142083f10_1 *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
