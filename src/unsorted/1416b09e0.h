#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416b09f0_32 s_140001550_32
#define s_1416b09f0_33 s_140003a10_33
#define s_1416b09f0_34 s_140003fc0_33

struct s_1416b09f0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[16];
    uint32_t f0x54_32;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[7];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[7];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b09f0_0) == 148, "");

struct s_1416b09f0_0;

void sub_1416b09e0(uint64_t a1, struct s_1416b09f0_0 *a2);
struct s_1416b09f0_0 *sub_1416b09f0(struct s_1416b09f0_0 *a1);

#ifdef __cplusplus
}
#endif
