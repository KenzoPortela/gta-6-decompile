#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a2de00_1 s_141a2de00_0

struct s_141a2de00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[20];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[20];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[20];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[20];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[24];
            uint32_t f0xc4_32;
            uint8_t _pad_0xc8[28];
            uint32_t f0xe4_32;
            uint8_t _pad_0xe8[28];
            uint32_t f0x104_32;
            uint8_t _pad_0x108[28];
            uint32_t f0x124_32;
            uint8_t _pad_0x128[28];
            uint32_t f0x144_32;
            uint8_t _pad_0x148[28];
            uint32_t f0x164_32;
            uint8_t _pad_0x168[56];
            uint32_t f0x1a0_32;
            uint32_t f0x1a4_32;
            uint8_t _pad_0x1a8[400];
            uint32_t f0x338_32;
            uint8_t _pad_0x33c[20];
            uint32_t f0x350_32;
            uint8_t _pad_0x354[20];
            uint32_t f0x368_32;
            uint8_t _pad_0x36c[4];
            uint32_t f0x370_32;
            uint32_t f0x374_32;
            uint32_t f0x378_32;
            uint8_t _pad_0x37c[4];
            uint8_t f0x380_8;
            uint8_t _pad_0x381[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[881];
            uint8_t f0x371_8;
            uint8_t _pad1_0x372[14];
            uint16_t f0x380_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a2de00_0) == 898, "");

struct s_141a2de00_0;
struct s_141a2de00_0;

struct s_141a2de00_0 *sub_141a2de00(struct s_141a2de00_0 *a1, struct s_141a2de00_1 *a2);

#ifdef __cplusplus
}
#endif
