#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14571d3c0_32 s_14014ca00_0
#define s_14571d090_32 s_1401a1ac0_32
#define s_14571d3c0_0 s_1401a1ac0_32
#define s_14571d090_33 s_1401a1ca0_36
#define s_14571d3c0_33 s_1401a1ca0_36
#define s_14571d320_16 s_140040480_32
#define s_14571d320_32 s_140040480_32
#define s_14571d380_0 s_14003aff0_32

struct s_14571d090_34 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14571d090_34) == 24, "");
#define s_14571d090_0 class_1465ae1d0
#define s_14571d310_0 class_1466c83b0

struct class_1465ae1d0;
struct class_1465b0700;
#define s_14571d310_0 class_1466c83b0
struct class_1466c83b0;
struct s_140040480_32;
struct s_14003aff0_32;
struct s_1401a1ac0_32;

extern uint16_t g_14ab7a350;
extern uint8_t g_14ab7a352;

void sub_14571d090(struct class_1465ae1d0 *a1);
int8_t sub_14571d300(void *a1);
void sub_14571d310(struct s_14571d310_0 *a1, uint8_t a2);
void sub_14571d340(void *a1, uint128_t a2);
void sub_14571d380(struct s_14571d380_0 *a1, float a2);
int32_t sub_14571d3c0(struct s_14571d3c0_0 *a1);

#ifdef __cplusplus
}
#endif
