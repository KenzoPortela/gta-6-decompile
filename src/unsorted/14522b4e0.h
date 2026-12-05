#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14522b9d0_1 s_1412c2a70_33
#define s_14522b4e0_32 s_140040120_33
#define s_14522b6e0_32 s_140038110_0
#define s_14522b6e0_33 s_140073030_34
#define s_14522b9d0_32 s_140040120_33
#define s_14522b9d0_33 s_140040120_33
#define s_14522bd40_32 s_140001550_32
#define s_14522bd40_33 s_140040120_33
#define s_14522bd40_34 s_140003a10_33
#define s_1412c2a70_33 s_1407a03d0_1

struct s_14522b4e0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14522b4e0_1) == 48, "");
struct s_14522b6e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[22];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14522b6e0_0) == 44, "");
struct s_14522b6e0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[36];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14522b6e0_1) == 104, "");

struct s_14522b4e0_1;
struct s_14522b6e0_0;
struct s_14522b6e0_1;
struct s_1407a03d0_1;

void sub_14522b4e0(void *a1, struct s_14522b4e0_1 *a2);
int8_t sub_14522b6e0(struct s_14522b6e0_0 *a1, struct s_14522b6e0_1 *a2);
int32_t sub_14522b9d0(void *a1, struct s_14522b9d0_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6);
void sub_14522bd40(void *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
