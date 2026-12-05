#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452017b0_0 s_140349380_0

struct s_1420721a0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64;
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[4];
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t f0x72_8;
    uint8_t f0x73_8;
    uint8_t f0x74_8;
    uint8_t f0x75_8;
    uint8_t f0x76_8;
    uint8_t f0x77_8;
    uint8_t f0x78_8;
    uint8_t f0x79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420721a0_1) == 122, "");
struct s_1420721a0_32 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
    uint8_t _pad_0x150[12];
    uint8_t f0x15c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420721a0_32) == 349, "");

struct s_1420721a0_1;
struct s_140349380_0;

int8_t sub_1420721a0(struct s_1452017b0_0 *a1, struct s_1420721a0_1 *a2);

#ifdef __cplusplus
}
#endif
