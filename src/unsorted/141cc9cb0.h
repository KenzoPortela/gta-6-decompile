#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cc9cb0_32 s_140001550_32
#define s_141cc9cb0_33 s_140003a10_33
#define s_141cc9cb0_34 s_140003fc0_33

struct s_141cc9cb0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[19];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t f0x64_8;
    uint8_t _pad_0x65[19];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t f0x8c_8;
    uint8_t _pad_0x8d[19];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t f0xb4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cc9cb0_0) == 181, "");

struct s_141cc9cb0_0;

struct s_141cc9cb0_0 *sub_141cc9cb0(struct s_141cc9cb0_0 *a1);

#ifdef __cplusplus
}
#endif
