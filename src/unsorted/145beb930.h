#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145beb930_32 s_1412db420_34
#define s_145beb930_33 s_1412db420_34
#define s_145beb930_34 s_1412db420_34

struct s_145beb930_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[12];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
    uint16_t f0x72_16;
    uint8_t _pad_0x74[12];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint16_t f0x8a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145beb930_0) == 140, "");

struct s_145beb930_0;

void sub_145beb930(struct s_145beb930_0 *a1);

#ifdef __cplusplus
}
#endif
