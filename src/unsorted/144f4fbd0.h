#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f4fbd0_1 s_1421f9b10_48
#define s_144f4fbd0_32 s_140004ce0_1
#define s_144f4fbd0_34 s_14029a420_1

struct s_144f4fbd0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4fbd0_0) == 72, "");
struct s_144f4fbd0_33 {
    uint8_t _pad_0x0[59];
    uint8_t f0x3b_8;
    uint8_t _pad_0x3c[17];
    uint8_t f0x4d_8;
    uint8_t _pad_0x4e[3050];
    union { uint32_t f0xc38_32; float f0xc38_f32; };
    union { uint32_t f0xc3c_32; float f0xc3c_f32; };
    uint8_t f0xc40_8;
    uint8_t f0xc41_8;
    uint8_t f0xc42_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4fbd0_33) == 3139, "");

struct s_144f4fbd0_0;
struct s_1421f9b10_48;

int8_t sub_144f4fbd0(struct s_144f4fbd0_0 *a1, struct s_144f4fbd0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint8_t a12);

#ifdef __cplusplus
}
#endif
