#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412e6720_32 s_140001550_32
#define s_1412e6720_33 s_140003a10_33
#define s_1412e6720_34 s_140003fc0_33

struct s_1412e6720_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[60];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[20];
    uint64_t f0xac_64;
    uint64_t f0xb4_64;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[68];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[12];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[28];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[8];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[28];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[8];
    uint64_t f0x180_64;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[52];
    uint64_t f0x1c0_64;
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[4];
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[5];
    uint16_t f0x1e1_16;
    uint8_t _pad_0x1e3[1];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e6720_0) == 488, "");

struct s_1412e6720_0;

struct s_1412e6720_0 *sub_1412e66f0(void);
struct s_1412e6720_0 *sub_1412e6720(struct s_1412e6720_0 *a1);

#ifdef __cplusplus
}
#endif
