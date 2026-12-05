#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14134ee00_32 s_1401338a0_32
#define s_14134ee00_34 s_1400019e0_34
#define s_14134ee00_35 s_140001440_34
#define s_14134ee00_37 s_140003340_34
#define s_14134ee00_38 s_140001440_34
#define s_14134ee00_40 s_140001440_34
#define s_14134ee00_41 s_14134ee00_39
#define s_14134ee00_42 s_140004ce0_1

struct s_14134ee00_33 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[19];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134ee00_33) == 32, "");
struct s_14134ee00_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[704];
    uint32_t f0x2d8_32;
    uint8_t _pad_0x2dc[732];
    uint32_t f0x5b8_32;
    uint8_t _pad_0x5bc[364];
    uint64_t f0x728_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134ee00_36) == 1840, "");
struct s_14134ee00_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[704];
    uint32_t f0x2d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134ee00_39) == 732, "");

extern uint8_t g_1498d79f8[];
extern uint8_t g_14ab56fb0[];

void sub_14134edf0(void);
void sub_14134ee00(void);

#ifdef __cplusplus
}
#endif
