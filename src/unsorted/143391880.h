#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143391880_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[103];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143391880_0) == 251, "");
struct s_143391880_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[43];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[3];
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[4];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[4];
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143391880_1) == 104, "");
#define s_143391880_32 class_146545940

struct s_143391880_0;
struct s_143391880_1;

uint128_t sub_143391880(struct s_143391880_0 *a1, struct s_143391880_1 *a2);

#ifdef __cplusplus
}
#endif
