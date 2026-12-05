#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420a1600_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t f0x62_8;
    uint8_t f0x63_8;
    uint8_t f0x64_8;
    uint8_t f0x65_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420a1600_0) == 102, "");
struct s_1420a1600_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[11080];
    uint32_t f0x2b50_32;
    uint8_t _pad_0x2b54[4];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[236];
    uint32_t f0x2c48_32;
    uint8_t _pad_0x2c4c[32856];
    uint32_t f0xaca4_32;
    uint8_t f0xaca8_8;
    uint8_t _pad_0xaca9[1179];
    uint32_t f0xb144_32;
    uint8_t _pad_0xb148[220];
    uint32_t f0xb224_32;
    uint8_t _pad_0xb228[48];
    uint32_t f0xb258_32;
    uint32_t f0xb25c_32;
    uint32_t f0xb260_32;
    uint8_t _pad_0xb264[4];
    uint32_t f0xb268_32;
    uint8_t _pad_0xb26c[2];
    uint8_t f0xb26e_8;
    uint8_t _pad_0xb26f[1];
    uint8_t f0xb270_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420a1600_1) == 45681, "");

struct s_1420a1600_0;
struct s_1420a1600_1;

int8_t sub_1420a1600(struct s_1420a1600_0 *a1, struct s_1420a1600_1 *a2);

#ifdef __cplusplus
}
#endif
