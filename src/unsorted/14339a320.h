#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14339a320_0 s_1408a59e0_0
#define s_14339a320_32 s_1408a59e0_32
#define s_14339a320_36 s_1408a59e0_34
#define s_14339a320_33 s_1408a59e0_35
#define s_14339a320_37 s_1400019e0_34

struct s_14339a320_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[12];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14339a320_34) == 92, "");
struct s_14339a320_35 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14339a320_35) == 28, "");

struct s_1408a59e0_0;

void sub_14339a320(struct s_14339a320_0 *a1);

#ifdef __cplusplus
}
#endif
