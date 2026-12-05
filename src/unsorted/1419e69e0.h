#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419e69e0_1 s_1400016d0_33
#define s_1419e69e0_37 s_1400016d0_33
#define s_1419e69e0_38 s_1400016d0_33
#define s_1419e69e0_32 s_140001550_32
#define s_1419e69e0_33 s_1403e6210_35
#define s_1419e69e0_34 s_14005b270_35
#define s_1419e69e0_35 s_1400ce820_33
#define s_1419e69e0_36 s_140c59e20_36
#define s_1419e69e0_39 s_1401329f0_0
#define s_1419e69e0_40 s_140003a10_33
#define s_1419e69e0_41 s_1403e5540_34
#define s_1419e69e0_42 s_1400beae0_2

struct s_1419e69e0_0 {
    uint8_t _pad_0x0[216];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[588];
    uint32_t f0x328_32;
    uint8_t _pad_0x32c[620];
    uint64_t f0x598_64;
    uint16_t f0x5a0_16;
    uint8_t _pad_0x5a2[22];
    uint32_t f0x5b8_32;
    uint8_t _pad_0x5bc[508];
    uint64_t f0x7b8_64;
    uint8_t _pad_0x7c0[617];
    uint32_t f0xa29_32;
    uint8_t _pad_0xa2d[326];
    uint8_t f0xb73_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e69e0_0) == 2932, "");

struct s_1419e69e0_0;
struct s_1400016d0_33;

void *sub_1419e69e0(struct s_1419e69e0_0 *a1, struct s_1419e69e0_1 *a2);

#ifdef __cplusplus
}
#endif
