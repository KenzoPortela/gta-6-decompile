#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d67490_2 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[24];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[64];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[51];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[88];
    uint8_t f0x130_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d67490_2) == 305, "");
struct s_143d67490_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[108];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[24];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[64];
    uint8_t f0x1a0_8;
    uint8_t _pad_0x1a1[51];
    uint32_t f0x1d4_32;
    uint8_t _pad_0x1d8[88];
    uint8_t f0x230_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d67490_32) == 561, "");

struct s_143d67490_2;
#define s_1451a56d0_0 class_146628a10
struct class_146628a10;

void sub_143d67490(struct s_1451a56d0_0 *a1, void *a2, struct s_143d67490_2 *a3);

#ifdef __cplusplus
}
#endif
