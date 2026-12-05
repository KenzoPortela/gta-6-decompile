#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433952c0_33 s_1400016d0_33
#define s_143395870_32 s_140070be0_32
#define s_1433952c0_0 s_140d51290_0
#define s_1433952c0_32 s_140d51290_33
#define s_1433952c0_34 s_140d51290_34
#define s_1433952c0_1 s_14001b020_1
#define s_1433952c0_36 s_1400019e0_34

struct s_1433952c0_35 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433952c0_35) == 20, "");
struct s_143395870_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[68];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143395870_0) == 137, "");

struct s_140d51290_0;
struct s_14001b020_1;
struct s_143395870_0;

extern uint8_t g_1492e1a64[];

void *sub_1433952c0(struct s_1433952c0_0 *a1, struct s_1433952c0_1 *a2, uint32_t a3);
uint64_t sub_143395870(struct s_143395870_0 *a1);

#ifdef __cplusplus
}
#endif
