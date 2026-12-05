#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144833810_2 s_1403c1960_35
#define s_144832e70_0 s_1403c2530_0
#define s_144832e70_33 s_140241f40_2
#define s_144832e70_34 s_140014650_34
#define s_144832e70_35 s_140164480_33
#define s_1448336f0_0 s_1400095e0_32
#define s_1448337f0_0 s_140007b80_0
#define s_144833810_34 s_140025f40_2
#define s_144833810_35 s_140001550_33
#define s_144833810_36 s_1409dbb30_1
#define s_144833810_37 s_140686490_0
#define s_144833810_38 s_14001b020_1
#define s_144833810_39 s_140686490_0
#define s_144833810_40 s_140164480_33

struct s_144832e70_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144832e70_32) == 40, "");
struct s_144833810_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[48];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[16];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[2072];
    uint64_t f0x888_64;
    uint8_t _pad_0x890[168];
    uint64_t f0x938_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144833810_0) == 2368, "");
struct s_144833810_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144833810_32) == 72, "");
struct s_144833810_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2136];
    uint32_t f0x880_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144833810_33) == 2180, "");
struct s_144833810_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2144];
    uint64_t f0x888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144833810_41) == 2192, "");

struct class_1466808f8;
struct s_1403c2530_0;
struct s_1400095e0_32;
struct s_140007b80_0;
struct s_144833810_0;
struct s_1403c1960_35;

extern const uint8_t g_1466808f8[];

int32_t sub_144832e70(struct s_144832e70_0 *a1, uint128_t a2, uint64_t a3, void *a4);
int32_t sub_1448336f0(struct s_1448336f0_0 *a1);
void sub_1448337f0(struct s_1448337f0_0 *a1, uint32_t a2, uint64_t a3);
int32_t sub_144833810(struct s_144833810_0 *a1, uint128_t a2, struct s_144833810_2 *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
