#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145412c20_33 s_1400016d0_33
#define s_145412c20_39 s_14002ca80_1
#define s_145412c20_34 s_140006c10_32
#define s_145412c20_35 s_14000b5b0_33
#define s_145412c20_36 s_1400019e0_34
#define s_145412c20_37 s_140037f30_1
#define s_145412c20_38 s_1411ad4e0_1

struct s_145412c20_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145412c20_1) == 84, "");
struct s_145412c20_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[208];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145412c20_32) == 220, "");

struct class_1466818f0;
struct s_145412c20_1;


#ifdef __cplusplus
}
#endif
