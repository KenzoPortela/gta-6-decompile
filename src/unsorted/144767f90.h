#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144767f90_33 s_1400955c0_34
#define s_144767f90_34 s_1400955c0_34
#define s_144767f90_35 s_140218480_32

struct s_144767f90_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[1];
    uint8_t f0xd_8;
    uint8_t _pad_0xe[2];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[1];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[10];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144767f90_0) == 36, "");
struct s_144767f90_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[28];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144767f90_32) == 80, "");

struct s_144767f90_0;

float sub_144767f90(struct s_144767f90_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
