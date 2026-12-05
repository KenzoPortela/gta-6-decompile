#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412665e0_32 s_140001440_34
#define s_1412665e0_35 s_140006c10_32
#define s_1412665e0_36 s_140001440_34

struct s_1412665e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[3856];
    uint8_t f0xf50_8;
    uint8_t _pad_0xf51[15];
    uint16_t f0xf60_16;
    uint8_t _pad_0xf62[6];
    uint64_t f0xf68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412665e0_0) == 3952, "");
struct s_1412665e0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[176];
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[20];
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint8_t _pad_0xd8[9];
            uint8_t f0xe1_8;
            uint8_t _pad_0xe2[30];
            uint32_t f0x100_32;
            uint8_t _pad_0x104[20];
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[52];
            uint64_t f0x150_64;
            uint8_t _pad_0x158[4];
            uint32_t f0x15c_32;
            uint8_t _pad_0x160[12];
            uint32_t f0x16c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[350];
            uint16_t f0x15e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412665e0_1) == 368, "");
struct s_1412665e0_33 {
    uint8_t _pad_0x0[388];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[284];
    uint32_t f0x2a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412665e0_33) == 680, "");
struct s_1412665e0_34 {
    uint8_t _pad_0x0[632];
    uint32_t f0x278_32;
    uint32_t f0x27c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412665e0_34) == 640, "");

struct s_1412665e0_0;
struct s_1412665e0_1;

void sub_1412665e0(struct s_1412665e0_0 *a1, struct s_1412665e0_1 *a2);

#ifdef __cplusplus
}
#endif
