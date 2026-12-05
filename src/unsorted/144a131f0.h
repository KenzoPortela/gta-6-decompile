#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a136e0_1 s_1400016d0_33
#define s_144a13760_1 s_1400016d0_33
#define s_144a13920_1 s_1400016d0_33
#define s_144a14140_1 s_1400016d0_33
#define s_144a14840_1 s_1400016d0_33
#define s_144a14290_34 s_140090fb0_0
#define s_144a13760_32 s_1401774e0_36
#define s_144a13cd0_32 s_1401774e0_36
#define s_144a14140_32 s_1401774e0_36
#define s_144a14840_0 s_1401774e0_36
#define s_144a14840_36 s_1401774e0_36
#define s_144a131f0_32 s_1400019e0_34
#define s_144a13460_32 s_14000b5b0_33
#define s_144a13570_32 s_140001440_34
#define s_144a13570_33 s_140001440_34
#define s_144a13640_32 s_1400019e0_34
#define s_144a13640_33 s_1400019e0_34
#define s_144a136e0_32 s_14054f380_32
#define s_144a13760_34 s_144a13730_32
#define s_144a13920_32 s_144a13730_32
#define s_144a13760_33 s_14000b5b0_33
#define s_144a13920_33 s_140d6fab0_32
#define s_144a13920_34 s_14000b5b0_33
#define s_144a13920_35 s_14000b5b0_33
#define s_144a13cd0_33 s_140001440_34
#define s_144a13cd0_34 s_14001b020_1
#define s_144a14140_33 s_140001440_34
#define s_144a14290_32 s_14001b020_1
#define s_144a14290_33 s_140001440_34
#define s_144a14290_35 s_140001440_34
#define s_144a14290_36 s_1400019e0_34
#define s_144a14840_32 s_140001440_34
#define s_144a14840_33 s_14018d860_34
#define s_144a14840_34 s_140003c30_33
#define s_144a14840_35 s_14018d860_34
#define s_144a14840_37 s_14047a810_33
#define s_144a14840_38 s_14047a810_33

struct s_144a13730_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[5608];
    uint32_t f0x15f0_32;
    uint32_t f0x15f4_32;
    uint8_t _pad_0x15f8[12];
    union { uint32_t f0x1604_32; float f0x1604_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a13730_32) == 5640, "");
struct s_144a14f90_0 {
    uint8_t _pad_0x0[604];
    uint64_t f0x25c_64;
    uint8_t _pad_0x264[140];
    uint64_t f0x2f0_64;
    uint8_t _pad_0x2f8[568];
    uint64_t f0x530_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a14f90_0) == 1336, "");
#define s_144a132f0_32 class_146628a10
#define s_144a133c0_32 class_146628a10
#define s_144a13cd0_35 class_146628a10
#define s_144a13cd0_36 class_146628a10
#define s_144a136e0_0 class_1466b7b00
#define s_144a13730_0 class_1466b7b00
#define s_144a13760_0 class_1466b7b00
#define s_144a13920_0 class_1466b7b00
#define s_144a13cd0_0 class_1466b7b00
#define s_144a14140_0 class_1466b7b00
#define s_144a14290_0 class_1466b7b00
#define s_144a14eb0_1 class_1466b7b00

struct class_1466b7b00;
struct class_146714218;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_1466b7b00[];
extern const uint8_t g_1466b7f70[];

void sub_144a136e0(struct class_1466b7b00 *a1, struct s_144a136e0_1 *a2);
void sub_144a13730(struct class_1466b7b00 *a1);
void sub_144a13750(struct class_1466b7b00 *a1, struct s_144a14840_1 *a2);
uint64_t sub_144a13760(struct class_1466b7b00 *a1, struct s_144a13760_1 *a2);
uint128_t sub_144a13920(struct class_1466b7b00 *a1, struct s_144a13920_1 *a2);
int8_t sub_144a13cd0(struct class_1466b7b00 *a1, void *a2, uint8_t a3, void *a4);
uint64_t sub_144a14140(struct class_1466b7b00 *a1, struct s_144a14140_1 *a2);
void sub_144a14290(struct class_1466b7b00 *a1, void *a2);
void sub_144a14840(struct class_1466b7b00 *a1, struct s_144a14840_1 *a2);
int8_t sub_144a14e10(void *a1, void *a2);
void sub_144a14f90(struct class_1466b7b00 *a1);

#ifdef __cplusplus
}
#endif
