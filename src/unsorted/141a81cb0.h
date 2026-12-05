#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a81cb0_33 s_140002320_36
#define s_141a81cb0_36 s_140003ab0_36

struct s_141a81cb0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[48];
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint8_t _pad_0x58[4];
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            union { uint32_t f0x60_32; float f0x60_f32; };
            uint8_t _pad_0x64[12];
            uint8_t f0x70_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a81cb0_0) == 113, "");
struct s_141a81cb0_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[316];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[8];
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a81cb0_32) == 368, "");
struct s_141a81cb0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a81cb0_34) == 24, "");
struct s_141a81cb0_35 {
    uint8_t _pad_0x0[556];
    union { uint32_t f0x22c_32; float f0x22c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a81cb0_35) == 560, "");

struct s_141a81cb0_0;

void sub_141a81cb0(struct s_141a81cb0_0 *a1);

#ifdef __cplusplus
}
#endif
