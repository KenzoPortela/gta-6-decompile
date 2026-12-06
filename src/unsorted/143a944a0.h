#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a94690_0 s_1414088d0_0
#define s_143a945c0_0 s_140014250_35

struct s_143a944f0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[132];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[12];
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a944f0_0) == 162, "");
struct s_143a94570_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[86];
    uint16_t f0x90_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a94570_0) == 146, "");
struct s_143a948a0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[20];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[7];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[7];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint64_t f0x108_64;
    uint32_t f0x110_32;
    uint8_t _pad_0x114[4];
    uint64_t f0x118_64;
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a948a0_0) == 292, "");

struct s_143a944f0_0;
struct s_143a94570_0;
struct s_140014250_35;
struct s_1414088d0_0;
struct s_143a948a0_0;

extern uint64_t g_14924f928;
extern uint16_t g_14924f950;

struct s_143a948a0_0 *sub_143a944a0(void);
void sub_143a944d0(uint64_t a1, struct s_143a948a0_0 *a2);
void sub_143a944e0(uint64_t a1, struct s_143a94690_0 *a2);
uint64_t sub_143a944f0(struct s_143a944f0_0 *a1);
int32_t sub_143a94570(struct s_143a94570_0 *a1);
void sub_143a945c0(struct s_143a945c0_0 *a1, uint8_t a2);
void sub_143a94690(struct s_143a94690_0 *a1);
struct s_143a948a0_0 *sub_143a948a0(struct s_143a948a0_0 *a1);

#ifdef __cplusplus
}
#endif
