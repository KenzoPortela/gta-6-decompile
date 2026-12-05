#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143013f40_32 s_140001440_34

struct s_143013f40_0 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
    uint8_t f0x6e_8;
    uint8_t _pad_0x6f[65];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[40];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[24];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[84];
    uint16_t f0x158_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143013f40_0) == 346, "");
#define s_143013f40_1 class_1463b7340

struct s_143013f40_0;
#define s_143013f40_1 class_1463b7340
struct class_1463b7340;

int32_t sub_143013f40(struct s_143013f40_0 *a1, struct s_143013f40_1 *a2);

#ifdef __cplusplus
}
#endif
