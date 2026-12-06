#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c630c0_0 s_143b9ffa0_0

struct s_143b9ffa0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[40];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint64_t f0x58_64;
            uint8_t f0x60_8;
            uint8_t _pad_0x61[7];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[7];
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint64_t f0x90_64;
            uint8_t _pad_0x98[36];
            uint64_t f0xbc_64;
            uint8_t _pad_0xc4[4];
            uint8_t f0xc8_8;
            uint8_t _pad_0xc9[7];
            uint64_t f0xd0_64;
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[28];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[7];
            uint64_t f0x100_64;
            uint32_t f0x108_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[114];
            uint16_t f0x72_16;
            uint8_t _pad1_0x74[22];
            uint16_t f0x8a_16;
            uint8_t _pad1_0x8c[78];
            uint16_t f0xda_16;
            uint8_t _pad1_0xdc[46];
            uint16_t f0x10a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b9ffa0_0) == 268, "");
struct s_143b9ffa0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b9ffa0_32) == 40, "");

struct s_143b9ffa0_0;
struct s_143b9ffa0_0;

void sub_143b9ffa0(struct s_143b9ffa0_0 *a1);
struct s_145c630c0_0 *sub_143ba03a0(void);
void sub_143ba03d0(uint64_t a1, struct s_145c630c0_0 *a2);
void sub_143ba03e0(uint64_t a1, struct s_143b9ffa0_0 *a2);

#ifdef __cplusplus
}
#endif
