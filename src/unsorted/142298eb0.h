#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142298eb0_33 s_140073030_34
#define s_142299110_0 s_142298eb0_34
#define s_142299110_2 s_140007340_32

struct s_142298eb0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[123];
    uint8_t f0x83_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142298eb0_0) == 132, "");
struct s_142298eb0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142298eb0_32) == 40, "");
struct s_142298eb0_34 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[26];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142298eb0_34) == 81, "");
struct s_142299110_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[52];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[2];
            uint8_t f0x5a_8;
            uint8_t f0x5b_8;
            uint8_t _pad_0x5c[20];
            uint8_t f0x70_8;
            uint8_t _pad_0x71[17];
            uint8_t f0x82_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[90];
            uint16_t f0x5a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142299110_1) == 131, "");

struct s_142298eb0_0;
struct s_142298eb0_34;
struct s_142299110_1;
struct s_140007340_32;

int32_t sub_142298eb0(struct s_142298eb0_0 *a1);
void sub_142299110(struct s_142299110_0 *a1, struct s_142299110_1 *a2, struct s_142299110_2 *a3);

#ifdef __cplusplus
}
#endif
