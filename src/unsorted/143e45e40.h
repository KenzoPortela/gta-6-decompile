#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e45e40_33 s_1400ff260_0
#define s_143e45e40_34 s_1400ff260_0
#define s_143e45f40_32 s_140007210_32

struct s_143e45e40_16 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e45e40_16) == 24, "");
struct s_143e45e40_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e45e40_32) == 58, "");

struct s_1400ff260_0;
struct s_143e45e40_16;

struct s_143e45e40_16 *sub_143e45e40(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5);
uint64_t sub_143e45f40(struct s_1400ff260_0 *a1, uint16_t a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
