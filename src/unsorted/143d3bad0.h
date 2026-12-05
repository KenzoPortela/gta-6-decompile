#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d3bad0_32 s_14004a9e0_33
#define s_140fae400_1 s_140fad9a0_1

struct s_143d3bad0_2 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d3bad0_2) == 50, "");
struct s_143d3bad0_33 {
    uint8_t _pad_0x0[156];
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    uint8_t _pad_0xa0[24];
    uint64_t f0xb8_64;
    uint16_t f0xc0_16;
    uint16_t f0xc2_16;
    uint8_t _pad_0xc4[20];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64;
    uint16_t f0xe8_16;
    uint16_t f0xea_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d3bad0_33) == 236, "");

struct s_140fad9a0_1;
struct s_140fae400_2;
struct s_143d3bad0_2;

int8_t sub_143d3bad0(uint8_t a1, struct s_140fae400_1 *a2, struct s_143d3bad0_2 *a3, struct s_140fae400_2 *a4);

#ifdef __cplusplus
}
#endif
