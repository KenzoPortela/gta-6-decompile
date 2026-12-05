#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420a1190_33 s_140007b80_0

struct s_1420a1190_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420a1190_0) == 61, "");
struct s_1420a1190_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[48];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[352];
    uint8_t f0x1d0_8;
    uint8_t _pad_0x1d1[7];
    uint64_t f0x1d8_64;
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420a1190_1) == 484, "");
struct s_1420a1190_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420a1190_32) == 32, "");

struct s_1420a1190_0;
struct s_1420a1190_1;

int8_t sub_1420a1190(struct s_1420a1190_0 *a1, struct s_1420a1190_1 *a2);

#ifdef __cplusplus
}
#endif
