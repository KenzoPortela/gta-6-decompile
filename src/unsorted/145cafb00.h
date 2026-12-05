#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cafb00_32 s_14002eb40_36

struct s_145cafb00_0 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[32];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[3];
    uint64_t f0xc4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cafb00_0) == 204, "");

struct s_145cafb00_0;

struct s_145cafb00_0 *sub_145cafb00(struct s_145cafb00_0 *a1);

#ifdef __cplusplus
}
#endif
