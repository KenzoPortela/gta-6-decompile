#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143726920_33 s_140001440_34
#define s_143726920_34 s_140001440_32
#define s_143726920_35 s_1400027a0_34

struct s_143726920_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[10838];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[212];
    uint32_t f0x2b50_32;
    uint8_t _pad_0x2b54[4];
    uint32_t f0x2b58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143726920_2) == 11100, "");
struct s_143726920_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[64];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143726920_32) == 140, "");

struct s_143726920_2;

int8_t class_1464f2990__vf11(uint64_t a1, uint64_t a2, struct s_143726920_2 *a3);

#ifdef __cplusplus
}
#endif
