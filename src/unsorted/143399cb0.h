#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143399cb0_0 s_1408a59e0_0
#define s_143399cb0_32 s_1408a59e0_32
#define s_143399cb0_34 s_1408a59e0_34
#define s_143399cb0_33 s_1408a59e0_35

struct s_143399cb0_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143399cb0_35) == 28, "");
struct s_143399cb0_36 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[20];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143399cb0_36) == 92, "");

struct s_1408a59e0_0;

void sub_143399cb0(struct s_143399cb0_0 *a1);

#ifdef __cplusplus
}
#endif
