#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b5e210_0 s_1402bc1e0_32
#define s_141b5e0a0_32 s_140adf960_34
#define s_141b5e210_32 s_140014c20_0

struct s_141b5e0a0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b5e0a0_2) == 24, "");
struct s_141b5e120_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[64];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b5e120_0) == 160, "");
struct s_141b5e120_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b5e120_32) == 80, "");
#define s_141b5e0a0_33 class_14663e700

struct s_141b5e0a0_2;
struct s_141b5e120_0;
struct s_1402bc1e0_32;

void class_14673b120__vf28(uint64_t a1, uint64_t a2, struct s_141b5e0a0_2 *a3, uint64_t a4);
void sub_141b5e120(struct s_141b5e120_0 *a1, void *a2);
void *sub_141b5e210(struct s_141b5e210_0 *a1);

#ifdef __cplusplus
}
#endif
