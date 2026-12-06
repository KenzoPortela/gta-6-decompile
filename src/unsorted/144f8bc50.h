#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f8bd00_1 s_1400016d0_33
#define s_144f8bd00_0 s_144f8bc50_0
#define s_144f8bc50_16 s_140003c30_33
#define s_144f8bc50_34 s_140a878a0_35
#define s_144f8bd00_32 s_1405ea910_33
#define s_144f8bd00_33 s_140adf880_33

struct s_144f8bc50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[548];
    uint32_t f0x234_32;
    uint8_t _pad_0x238[2336];
    union { uint32_t f0xb58_32; float f0xb58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f8bc50_0) == 2908, "");
struct s_144f8bc50_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[1071];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f8bc50_32) == 1096, "");
struct s_144f8bc50_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
    uint8_t _pad_0x448[328];
    uint64_t f0x590_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f8bc50_33) == 1432, "");

struct s_144f8bc50_0;
struct s_144f8bc50_0;
struct s_1400016d0_33;

void sub_144f8bc50(struct s_144f8bc50_0 *a1);
int32_t sub_144f8bd00(struct s_144f8bd00_0 *a1, struct s_144f8bd00_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
