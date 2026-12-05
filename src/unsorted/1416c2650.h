#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416c2650_1 s_140427a00_1
#define s_1416c2770_1 s_140427a00_1
#define s_1416c2840_1 s_140427a00_1
#define s_1416c2a70_0 s_14074bad0_0
#define s_1416c27d0_0 s_14015e250_0
#define s_1416c2860_0 s_14055c090_35
#define s_1416c29a0_32 s_1401338a0_32

struct s_1416c2650_0 {
    uint8_t _pad_0x0[1156];
    uint32_t f0x484_32;
    uint64_t f0x488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c2650_0) == 1168, "");
struct s_1416c2a70_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[204];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c2a70_32) == 232, "");
struct s_1416c2b10_0 {
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64;
    uint8_t _pad_0x760[152];
    uint64_t f0x7f8_64;
    uint8_t f0x800_8;
    uint8_t _pad_0x801[315];
    uint8_t f0x93c_8;
    uint8_t _pad_0x93d[19];
    uint32_t f0x950_32;
    uint8_t _pad_0x954[4];
    uint64_t f0x958_64;
    uint8_t _pad_0x960[10416];
    uint32_t f0x3210_32;
    uint32_t f0x3214_32;
    union { uint32_t f0x3218_32; float f0x3218_f32; };
    union { uint32_t f0x321c_32; float f0x321c_f32; };
    uint8_t _pad_0x3220[338];
    uint16_t f0x3372_16;
    uint8_t _pad_0x3374[92];
    uint32_t f0x33d0_32;
    union { uint32_t f0x33d4_32; float f0x33d4_f32; };
    uint8_t _pad_0x33d8[4];
    uint8_t f0x33dc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c2b10_0) == 13277, "");
struct s_1416c2b10_32 {
    uint8_t _pad_0x0[104688];
    uint64_t f0x198f0_64;
    uint8_t _pad_0x198f8[392];
    uint32_t f0x19a80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c2b10_32) == 105092, "");
#define s_1416c2650_32 class_146628a10

struct class_1463153c0;
struct s_1416c2650_0;
struct s_140427a00_1;
struct s_140427a00_1;
struct s_14015e250_0;
struct s_140427a00_1;
struct s_14055c090_35;
struct s_14074bad0_0;
struct s_1416c2b10_0;

void sub_1416c2650(struct s_1416c2650_0 *a1, struct s_1416c2650_1 *a2);
void sub_1416c2770(struct s_1416c2860_0 *a1, struct s_1416c2770_1 *a2);
void sub_1416c2790(uint32_t a1, void *a2, uint32_t a3);
void sub_1416c27d0(struct s_1416c27d0_0 *a1, struct s_1416c2840_1 *a2);
void sub_1416c2830(void *a1, struct s_1416c2840_1 *a2);
void sub_1416c2840(struct s_1416c2b10_0 *a1, struct s_1416c2840_1 *a2);
void sub_1416c2860(struct s_1416c2860_0 *a1, uint32_t a2);
void class_14650f590__vf5(uint64_t a1, uint32_t a2);
void sub_1416c2a70(struct s_1416c2a70_0 *a1, void *a2, uint32_t a3);
uint64_t sub_1416c2b10(struct s_1416c2b10_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
