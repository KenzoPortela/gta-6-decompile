#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cb42c0_0 s_141cb4240_0
#define s_141cb42c0_32 s_141cb4240_32
#define s_141cb42c0_1 s_140118050_0
#define s_141cb42c0_33 s_140084350_38

struct s_141cb4240_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t f0x4a_8;
    uint8_t f0x4b_8;
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t _pad_0x4e[2];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cb4240_0) == 104, "");
struct s_141cb4240_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[113];
    uint8_t f0xd9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cb4240_32) == 218, "");
struct s_141cb42b0_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[113];
    uint8_t f0xd9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cb42b0_0) == 218, "");

struct s_141cb4240_0;
struct s_141cb42b0_0;
struct s_141cb4240_0;
struct s_140118050_0;

void sub_141cb4240(struct s_141cb4240_0 *a1, void *a2);
void sub_141cb42b0(struct s_141cb42b0_0 *a1, uint64_t a2);
uint64_t sub_141cb42c0(struct s_141cb42c0_0 *a1, struct s_141cb42c0_1 *a2);

#ifdef __cplusplus
}
#endif
