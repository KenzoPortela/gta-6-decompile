#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145979930_16 s_1459797f0_2

struct s_1459797f0_2 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[8];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[22];
    uint8_t f0x5a_8;
    uint8_t f0x5b_8;
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[34];
    uint8_t f0x86_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459797f0_2) == 135, "");
struct s_145979910_0 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[7];
    uint16_t f0xd7_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145979910_0) == 217, "");
struct s_145979930_32 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[12];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[22];
    uint8_t f0x5a_8;
    uint8_t f0x5b_8;
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[34];
    uint8_t f0x86_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145979930_32) == 135, "");
#define s_145979930_0 class_14647aaa0

struct class_14647aaa0;
struct s_1459797f0_2;

extern const uint8_t g_14647aaa0[];
extern uint32_t g_148ef9ac0;


#ifdef __cplusplus
}
#endif
