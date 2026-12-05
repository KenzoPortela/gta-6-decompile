#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453b65e0_32 s_140001550_32
#define s_1453b65e0_33 s_141fbfc30_34
#define s_1453b65e0_34 s_140875d90_0
#define s_1453b65e0_35 s_14097db60_34

struct s_1453b65e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[20];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453b65e0_0) == 136, "");

struct s_1453b65e0_0;

void sub_1453b65e0(struct s_1453b65e0_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
