#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e89ba0_1 s_1400016d0_33

struct s_145e89ba0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[64];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e89ba0_0) == 104, "");
struct s_145e89ba0_33 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[8];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t f0x30_8;
    uint8_t _pad_0x31[11];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e89ba0_33) == 88, "");
#define s_145e89ba0_32 class_1463e5de0

struct s_145e89ba0_0;
struct s_1400016d0_33;

void sub_145e89ba0(struct s_145e89ba0_0 *a1, struct s_145e89ba0_1 *a2, void *a3, uint8_t a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
