#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b117e0_0 s_140188290_32
#define s_141b11840_0 s_140188290_32
#define s_141b117e0_32 s_1416cf640_32
#define s_141b11840_1 s_140073030_34

struct s_141b11840_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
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
    uint8_t _pad_0x71[19];
    uint8_t f0x84_8;
    uint8_t _pad_0x85[3];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b11840_32) == 140, "");

struct s_140188290_32;
struct s_140188290_32;
struct s_140073030_34;

void sub_141b117e0(struct s_141b117e0_0 *a1);
void sub_141b11840(struct s_141b11840_0 *a1, struct s_141b11840_1 *a2);

#ifdef __cplusplus
}
#endif
