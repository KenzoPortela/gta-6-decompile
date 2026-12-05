#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1431c2d70_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[2];
    uint16_t f0x4a_16;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[2];
    uint16_t f0x7a_16;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[2];
    uint16_t f0xaa_16;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[16];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[2];
    uint16_t f0xda_16;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[16];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[2];
    uint16_t f0x10a_16;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64;
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c2d70_0) == 288, "");
struct s_1431c3060_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[3];
    uint8_t f0x3b_8;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c3060_0) == 80, "");

struct class_1463d3850;
struct class_14659e650;
struct s_1431c2d70_0;
struct s_1431c3060_0;

extern uint64_t g_146acb758;

void sub_1431c2d20(uint64_t a1, uint16_t a2);
void sub_1431c2d70(struct s_1431c2d70_0 *a1);
int8_t class_1463d3850__vf1(uint64_t a1, uint32_t a2);
void *sub_1431c3040(uint64_t a1, void *a2);
struct class_14659e650 *class_1463d3850__vf4(void);
void sub_1431c3060(struct s_1431c3060_0 *a1);

#ifdef __cplusplus
}
#endif
