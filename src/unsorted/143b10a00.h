#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b10a00_0 s_1400016d0_33
#define s_143b10a00_32 s_14002cd70_0
#define s_143b11f00_2 s_143b10a00_1
#define s_143b12570_3 s_143b10a00_1
#define s_143b11f00_0 s_140001550_33
#define s_143b12570_0 s_1401a8010_52
#define s_143b13080_0 s_140005a50_0

struct s_143b10a00_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[52];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[52];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b10a00_1) == 188, "");

struct s_142c074e0_0;
struct s_1400016d0_33;
struct s_143b10a00_1;
struct s_140001550_33;
struct s_143b10a00_1;
struct s_1401a8010_52;
struct s_143b10a00_1;
struct s_140005a50_0;

void sub_143b10a00(struct s_143b10a00_0 *a1, struct s_143b10a00_1 *a2);
void sub_143b11f00(struct s_143b11f00_0 *a1, void *a2, struct s_143b11f00_2 *a3);
void sub_143b12570(struct s_143b12570_0 *a1, struct s_142c074e0_0 *a2, void *a3, struct s_143b12570_3 *a4);
int32_t sub_143b12fe0(float a1, void *a2, void *a3);
uint128_t sub_143b13080(struct s_143b13080_0 *a1, void *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
