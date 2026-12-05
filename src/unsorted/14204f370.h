#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14204f370_1 {
    uint8_t _pad_0x0[136];
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[6];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[11];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204f370_1) == 160, "");
struct s_14204f370_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204f370_32) == 32, "");
struct s_14204f370_33 {
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64;
    uint32_t f0x258_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204f370_33) == 604, "");
struct s_14204f370_34 {
    uint8_t _pad_0x0[84];
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[8];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204f370_34) == 100, "");

struct class_146500a50;
struct s_14204f370_1;


#ifdef __cplusplus
}
#endif
