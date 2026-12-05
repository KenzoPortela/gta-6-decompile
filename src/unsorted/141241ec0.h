#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141241ed0_2 s_1400016d0_33
#define s_1412443b0_0 s_1400016d0_33
#define s_141244680_2 s_1400016d0_33
#define s_1412448a0_1 s_1400016d0_33
#define s_141241ed0_32 s_14002fc40_0
#define s_141244680_3 s_14002fc40_0
#define s_1412448a0_32 s_14002fc40_0
#define s_141241ed0_35 s_140030170_0
#define s_141241ed0_33 s_140030e40_0
#define s_141241ed0_3 s_1400f5540_0
#define s_1412443b0_33 s_1400f0f10_33
#define s_141244680_1 s_14005d3e0_0

struct s_141241ed0_34 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[208];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241ed0_34) == 292, "");
struct s_1412443b0_32 {
    uint8_t _pad_0x0[8488];
    uint64_t f0x2128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412443b0_32) == 8496, "");
#define s_1412444e0_0 class_1463d66f0
#define s_1412448a0_0 class_1463d66f0

struct class_1463d66f0;
struct s_1400016d0_33;
struct s_1400f5540_0;
struct s_1400016d0_33;
struct s_14005d3e0_0;
struct s_1400016d0_33;
struct s_14002fc40_0;
struct s_1400016d0_33;

int8_t sub_1412443b0(struct s_1412443b0_0 *a1);
uint128_t sub_1412443f0(void *a1, void *a2, void *a3);
uint128_t sub_1412444e0(struct class_1463d66f0 *a1, uint32_t a2, float a3, uint128_t a4);
void sub_141244680(struct class_1463d66f0 *a1, struct s_141244680_1 *a2, struct s_141244680_2 *a3, struct s_141244680_3 *a4, uint64_t a5, uint32_t a6);
void sub_1412448a0(struct class_1463d66f0 *a1, struct s_1412448a0_1 *a2, float a3, float a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
