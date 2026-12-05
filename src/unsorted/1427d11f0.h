#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427d1200_32 s_1402ad380_34
#define s_1427d1200_33 s_1402ad380_34

struct s_1427d1200_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[16];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[4];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d1200_0) == 153, "");

struct s_1427d1200_0;

void sub_1427d11f0(uint64_t a1, struct s_1427d1200_0 *a2);
void sub_1427d1200(struct s_1427d1200_0 *a1);

#ifdef __cplusplus
}
#endif
