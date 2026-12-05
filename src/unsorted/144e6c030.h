#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e6c030_32 s_140001550_32
#define s_144e6c030_33 s_140003a10_33
#define s_144e6c030_36 s_140003a10_33

struct s_144e6c030_16 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[4];
    uint32_t f0xd0_32;
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[1508];
    union { uint32_t f0x6d0_32; float f0x6d0_f32; };
    union { uint32_t f0x6d4_32; float f0x6d4_f32; };
    uint8_t _pad_0x6d8[24];
    uint64_t f0x6f0_64;
    uint64_t f0x6f8_64;
    uint8_t _pad_0x700[8];
    uint64_t f0x708_64;
    uint8_t _pad_0x710[4];
    uint8_t f0x714_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6c030_16) == 1813, "");
struct s_144e6c030_34 {
    uint8_t _pad_0x0[4792];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6c030_34) == 4800, "");
struct s_144e6c030_35 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[183];
    uint32_t f0xc0_32;
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[4];
    uint32_t f0xd0_32;
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[1508];
    union { uint32_t f0x6d0_32; float f0x6d0_f32; };
    union { uint32_t f0x6d4_32; float f0x6d4_f32; };
    uint8_t _pad_0x6d8[24];
    uint64_t f0x6f0_64;
    uint64_t f0x6f8_64;
    uint8_t _pad_0x700[8];
    uint64_t f0x708_64;
    uint8_t _pad_0x710[4];
    uint8_t f0x714_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6c030_35) == 1813, "");

void sub_144e6c030(void *a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
