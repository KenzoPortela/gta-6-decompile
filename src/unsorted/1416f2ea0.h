#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416f3320_16 s_140070be0_32
#define s_1416f3320_32 s_140070be0_32
#define s_1416f2ea0_32 s_140002320_36
#define s_1416f2ea0_33 s_140001440_34
#define s_1416f2ea0_34 s_140001440_34
#define s_1416f2ea0_35 s_140051d40_34
#define s_1416f2ea0_36 s_1401b6170_1

struct s_1416f2ea0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f2ea0_0) == 32, "");
struct s_1416f2ea0_37 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f2ea0_37) == 13, "");
struct s_1416f2ea0_38 {
    uint8_t _pad_0x0[3188];
    union { uint32_t f0xc74_32; float f0xc74_f32; };
    uint8_t _pad_0xc78[76];
    union { uint32_t f0xcc4_32; float f0xcc4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f2ea0_38) == 3272, "");
struct s_1416f3320_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[68];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f3320_0) == 121, "");

struct s_1416f2ea0_0;
struct s_1416f3320_0;
struct s_140070be0_32;

extern uint64_t g_149e49570;
extern uint8_t g_149e49578[];

uint64_t sub_1416f2ea0(struct s_1416f2ea0_0 *a1);
uint64_t sub_1416f3300(uint32_t a1);
struct s_1416f3320_16 *sub_1416f3320(struct s_1416f3320_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
