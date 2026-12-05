#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e968c0_32 s_140003ab0_36
#define s_144e968c0_34 s_140050480_35
#define s_144e968c0_38 s_140004220_32
#define s_144e96a80_0 s_144e0a2d0_33

struct s_144e968c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e968c0_0) == 28, "");
struct s_144e968c0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e968c0_33) == 16, "");
struct s_144e968c0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e968c0_35) == 28, "");
struct s_144e968c0_36 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e968c0_36) == 32, "");
struct s_144e968c0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e968c0_37) == 28, "");

struct s_144e968c0_0;
struct s_144e0a2d0_33;

void sub_144e968c0(struct s_144e968c0_0 *a1, void *a2);
int8_t sub_144e96a80(struct s_144e96a80_0 *a1);

#ifdef __cplusplus
}
#endif
