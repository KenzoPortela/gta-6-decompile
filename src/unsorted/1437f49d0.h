#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1437f49d0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437f49d0_0) == 88, "");
struct s_1437f49d0_3 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint32_t f0x40_32;
    uint64_t f0x44_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437f49d0_3) == 76, "");

struct s_1437f49d0_0;
struct s_1437f49d0_3;

double sub_1437f49d0(struct s_1437f49d0_0 *a1, float a2, float a3, struct s_1437f49d0_3 *a4);

#ifdef __cplusplus
}
#endif
