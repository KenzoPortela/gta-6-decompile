#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f942f0_35 s_140002320_36
#define s_144f942f0_36 s_140002320_36

struct s_144f942f0_0 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t _pad_0x16[10];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f942f0_0) == 96, "");
struct s_144f942f0_32 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[556];
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[4];
    uint64_t f0x2a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f942f0_32) == 688, "");
struct s_144f942f0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[104];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[12];
    uint16_t f0x94_16;
    uint8_t _pad_0x96[15];
    uint8_t f0xa5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f942f0_33) == 166, "");
struct s_144f942f0_34 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[16];
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[19];
    uint8_t f0x6b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f942f0_34) == 108, "");

struct s_144f942f0_0;

int8_t sub_144f942f0(struct s_144f942f0_0 *a1);

#ifdef __cplusplus
}
#endif
