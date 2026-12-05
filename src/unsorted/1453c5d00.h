#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453c5d00_1 s_1405b91b0_1

struct s_1453c5d00_0 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[24];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[32];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[836];
    uint32_t f0x450_32;
    uint8_t _pad_0x454[28];
    uint32_t f0x470_32;
    uint8_t _pad_0x474[20];
    uint32_t f0x488_32;
    uint8_t _pad_0x48c[4];
    uint32_t f0x490_32;
    uint32_t f0x494_32;
    uint8_t _pad_0x498[8956];
    uint64_t f0x2794_64;
    uint8_t _pad_0x279c[64];
    uint32_t f0x27dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c5d00_0) == 10208, "");

struct s_1453c5d00_0;
struct s_1405b91b0_1;

struct s_1453c5d00_0 *sub_1453c5d00(struct s_1453c5d00_0 *a1, struct s_1453c5d00_1 *a2);

#ifdef __cplusplus
}
#endif
