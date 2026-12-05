#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412cbbf0_0 s_1402529b0_3
#define s_1412cbbf0_33 s_1400065c0_32
#define s_1412cbbf0_34 s_140422260_33

struct s_1412cbbf0_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cbbf0_1) == 32, "");
struct s_1412cbbf0_3 {
    uint8_t _pad_0x0[4506];
    uint8_t f0x119a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cbbf0_3) == 4507, "");
struct s_1412cbbf0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cbbf0_32) == 20, "");
struct s_1412cbbf0_35 {
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[92];
    uint8_t f0x124_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cbbf0_35) == 293, "");

struct s_1402529b0_3;
struct s_1412cbbf0_1;
struct s_1412cbbf0_3;

extern uint64_t g_149e49790;
extern uint64_t g_149e49798;
extern uint64_t g_149e497a0;
extern uint64_t g_149e497a8;
extern uint64_t g_149e497b0;

void sub_1412cbbf0(struct s_1412cbbf0_0 *a1, struct s_1412cbbf0_1 *a2, uint8_t a3, struct s_1412cbbf0_3 *a4);

#ifdef __cplusplus
}
#endif
