#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143014460_0 s_143014410_0
#define s_143014460_32 s_140001440_34
#define s_143014460_33 s_140001440_34
#define s_143014460_34 s_140001440_34
#define s_143014460_35 s_140001440_34
#define s_144ef3fe0_0 s_1400016d0_33

struct s_143014410_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[64];
    uint64_t f0x64_64;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint16_t f0x74_16;
    uint8_t _pad_0x76[2];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[7];
    uint8_t f0x8f_8;
    uint8_t f0x90_8;
    uint8_t f0x91_8;
    uint8_t f0x92_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143014410_0) == 147, "");
struct s_143014410_1 {
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[124];
    uint8_t f0x15d_8;
    uint8_t _pad_0x15e[2];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[12];
    uint32_t f0x174_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143014410_1) == 376, "");
struct s_143014460_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[102];
    uint8_t f0x6e_8;
    uint8_t _pad_0x6f[29];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[32];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[7];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[24];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[20];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[20];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[36];
    uint16_t f0x158_16;
    uint8_t _pad_0x15a[2];
    uint8_t f0x15c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143014460_1) == 349, "");

struct s_143014410_0;
struct s_143014410_1;
struct s_143014410_0;
struct s_143014460_1;
struct s_1400016d0_33;

int8_t sub_143014410(struct s_143014410_0 *a1, struct s_143014410_1 *a2);
void sub_143014460(struct s_143014460_0 *a1, struct s_143014460_1 *a2);
uint128_t sub_1430146d0(void *a1, struct s_144ef3fe0_0 *a2);
uint128_t sub_143014700(void *a1, struct s_144ef3fe0_0 *a2);
uint128_t sub_143014730(void *a1, struct s_144ef3fe0_0 *a2);
uint128_t sub_143014760(void *a1, struct s_144ef3fe0_0 *a2);
void sub_143014790(struct s_143014460_0 *a1, struct s_143014460_1 *a2);

#ifdef __cplusplus
}
#endif
