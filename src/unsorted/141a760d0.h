#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a760f0_32 s_140057c80_38

struct s_141a760f0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[28];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[40];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[16];
            uint64_t f0x68_64;
            uint16_t f0x70_16;
            uint16_t f0x72_16;
            uint8_t _pad_0x74[4];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
            uint16_t f0x88_16;
            uint16_t f0x8a_16;
            uint8_t _pad_0x8c[8];
            uint8_t f0x94_8;
            uint8_t _pad_0x95[3];
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[68];
            uint16_t f0xe8_16;
            uint8_t _pad_0xea[6];
            uint64_t f0xf0_64;
            uint16_t f0xf8_16;
            uint8_t _pad_0xfa[6];
            uint64_t f0x100_64;
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[4];
            uint32_t f0x110_32;
            uint8_t _pad_0x114[36];
            uint64_t f0x138_64;
            uint64_t f0x140_64;
            uint8_t _pad_0x148[48];
            uint64_t f0x178_64;
            uint32_t f0x180_32;
            uint8_t _pad_0x184[4];
            uint64_t f0x188_64;
            uint16_t f0x190_16;
            uint16_t f0x192_16;
            uint8_t _pad_0x194[28];
            uint32_t f0x1b0_32;
            uint32_t f0x1b4_32;
            uint64_t f0x1b8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint64_t f0x98_64;
            uint8_t _pad1_0xa0[164];
            uint32_t f0x144_32;
            uint8_t _pad1_0x148[58];
            uint16_t f0x182_16;
            uint8_t _pad1_0x184[12];
            uint32_t f0x190_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a760f0_0) == 448, "");

struct s_141a760f0_0;

void sub_141a760d0(void *a1, uint32_t a2);
void sub_141a760f0(struct s_141a760f0_0 *a1);

#ifdef __cplusplus
}
#endif
