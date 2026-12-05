#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e7d8d0_0 s_1400016d0_33
#define s_144e7d8d0_33 s_140003730_35
#define s_144e7d8d0_35 s_143529ad0_49
#define s_144e7d8d0_36 s_140844150_34
#define s_144e7d8d0_37 s_140388c80_32
#define s_144e7d8d0_38 s_143529ad0_49

struct s_144e7d8d0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7d8d0_32) == 52, "");
struct s_144e7d8d0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7d8d0_34) == 25, "");

struct s_1400016d0_33;

int32_t sub_144e7d8d0(struct s_144e7d8d0_0 *a1);

#ifdef __cplusplus
}
#endif
