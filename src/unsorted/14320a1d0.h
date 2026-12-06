#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14320a1d0_1 s_1400016d0_33
#define s_14320a1d0_32 s_14002fc40_0
#define s_14320a1d0_0 s_1400044d0_16
#define s_14320a1d0_35 s_140088aa0_34
#define s_14320a1d0_39 s_143209dc0_36
#define s_14320a1d0_40 s_14052eac0_43
#define s_14320a940_1 s_140014c20_0
#define s_14320a940_32 s_1401e8d30_33
#define s_14320a940_34 s_143209dc0_36
#define s_140f3fd50_0 s_14001b8c0_0

struct s_14320a1d0_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14320a1d0_33) == 2352, "");
struct s_14320a1d0_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[276];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14320a1d0_34) == 312, "");
struct s_14320a1d0_37 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[218];
    uint16_t f0x2b20_16;
    uint8_t f0x2b22_8;
    uint8_t _pad_0x2b23[209];
    uint16_t f0x2bf4_16;
    uint8_t f0x2bf6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14320a1d0_37) == 11255, "");
struct s_14320a1d0_38 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14320a1d0_38) == 10, "");
struct s_14320a940_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14320a940_33) == 10, "");
#define s_14320a940_35 class_1462e6510
#define s_14320a1d0_36 class_1463e5de0

struct s_14001b8c0_0;
struct s_1400044d0_16;
struct s_1400016d0_33;
struct s_140014c20_0;

extern const uint8_t g_14616c7e8[];

void sub_14320a1d0(struct s_14320a1d0_0 *a1, struct s_14320a1d0_1 *a2, uint128_t a3);
void sub_14320a940(struct s_140f3fd50_0 *a1, struct s_14320a940_1 *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
