#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e51360_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[2];
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[2];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[2];
    uint16_t f0x7a_16;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[2];
    uint16_t f0x8a_16;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[2];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e51360_1) == 156, "");

struct s_143e51360_1;

uint64_t sub_143e51360(uint64_t a1, struct s_143e51360_1 *a2);

#ifdef __cplusplus
}
#endif
