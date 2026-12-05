#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438318f0_1 s_1400016d0_33
#define s_1438319b0_1 s_1400016d0_33
#define s_143831ab0_1 s_1400016d0_33
#define s_143831bb0_1 s_1400016d0_33
#define s_143831ec0_2 s_1400016d0_33
#define s_1438318f0_32 s_140003c30_33
#define s_143831bb0_32 s_140001550_32
#define s_143831bb0_33 s_140049ac0_32
#define s_143831bb0_34 s_14004a9e0_33
#define s_143831bb0_35 s_14056be40_33
#define s_143831bb0_38 s_1400c0460_34
#define s_143831bb0_39 s_140007340_32
#define s_143831bb0_40 s_140001550_33
#define s_143831bb0_41 s_140102430_32
#define s_143831bb0_42 s_1400c0460_34

struct s_1438318f0_0 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[5272];
    uint32_t f0x1554_32;
    union { uint32_t f0x1558_32; float f0x1558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438318f0_0) == 5468, "");
struct s_1438319b0_0 {
    uint8_t _pad_0x0[100];
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[456];
    union { uint32_t f0x230_32; float f0x230_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438319b0_0) == 564, "");
struct s_143831ab0_0 {
    uint8_t _pad_0x0[68];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[492];
    union { uint32_t f0x234_32; float f0x234_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143831ab0_0) == 568, "");
struct s_143831bb0_0 {
    uint8_t _pad_0x0[68];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[60];
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t _pad_0x88[128];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[5191];
    union { uint32_t f0x1550_32; float f0x1550_f32; };
    uint8_t _pad_0x1554[20];
    uint8_t f0x1568_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143831bb0_0) == 5481, "");
struct s_143831bb0_36 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143831bb0_36) == 56, "");
struct s_143831bb0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143831bb0_37) == 92, "");

struct s_1438318f0_0;
struct s_1400016d0_33;
struct s_1438319b0_0;
struct s_1400016d0_33;
struct s_143831ab0_0;
struct s_1400016d0_33;
struct s_143831bb0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_1438318f0(struct s_1438318f0_0 *a1, struct s_1438318f0_1 *a2);
float sub_1438319b0(struct s_1438319b0_0 *a1, struct s_1438319b0_1 *a2);
float sub_143831ab0(struct s_143831ab0_0 *a1, struct s_143831ab0_1 *a2);
void sub_143831bb0(struct s_143831bb0_0 *a1, struct s_143831bb0_1 *a2);
void sub_143831ec0(float a1, uint32_t a2, struct s_143831ec0_2 *a3);

#ifdef __cplusplus
}
#endif
