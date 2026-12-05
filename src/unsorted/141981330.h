#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141981330_32 s_140001440_34
#define s_1419813c0_33 s_140003c30_33

struct s_141981330_1 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[40];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141981330_1) == 136, "");
struct s_1419813c0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[9];
    uint8_t f0x35_8;
    uint8_t _pad_0x36[3];
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[12];
    uint8_t f0x46_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419813c0_32) == 71, "");

struct class_146398d60;
struct s_141981330_1;

void sub_1419813c0(void *a1, struct class_146398d60 *a2, uint32_t a3, int32_t a4);
void sub_141981490(void *a1, struct class_146398d60 *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
