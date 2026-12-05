#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418106e0_1 s_1418106a0_0
#define s_141810a60_32 s_140f58280_34

struct s_1418106a0_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418106a0_0) == 108, "");
struct s_141810a60_1 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810a60_1) == 32, "");
struct s_141810a60_33 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4];
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t _pad_0x4e[2];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810a60_33) == 96, "");

struct s_1418106a0_0;
struct s_1418106a0_0;
struct s_141810a60_1;

void sub_141810670(struct s_1418106a0_0 *a1);
int32_t sub_1418106a0(struct s_1418106a0_0 *a1);
float sub_1418106e0(void *a1, struct s_1418106e0_1 *a2);
void sub_141810a60(void *a1, struct s_141810a60_1 *a2);

#ifdef __cplusplus
}
#endif
