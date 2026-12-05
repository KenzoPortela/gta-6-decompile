#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a7dd80_1 s_14005c700_36
#define s_143a7df70_0 s_14005c700_36
#define s_143a7dd80_33 s_14005c700_37
#define s_143a7dd80_34 s_14005c700_43
#define s_143a7df70_34 s_14005d3e0_45
#define s_143a7df70_35 s_14005d3e0_47
#define s_143a7dd80_0 s_1402a1900_1
#define s_143a7df70_1 s_1402a1900_1
#define s_143a7df70_33 s_1420717d0_42
#define s_143a7df20_0 s_140349160_0
#define s_143a7df20_1 s_140349160_1
#define s_143a7df70_36 s_14001b020_1
#define s_143a7df70_37 s_14001b020_1

struct s_143a7dd80_32 {
    uint8_t _pad_0x0[349];
    uint8_t f0x15d_8;
    uint8_t _pad_0x15e[50];
    uint64_t f0x190_64;
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[16];
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[27];
    uint8_t f0x1cb_8;
    uint8_t f0x1cc_8;
    uint8_t _pad_0x1cd[2051];
    uint32_t f0x9d0_32;
    union { uint32_t f0x9d4_32; float f0x9d4_f32; };
    uint32_t f0x9d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7dd80_32) == 2524, "");
struct s_143a7df70_32 {
    uint8_t _pad_0x0[107];
    uint8_t f0x6b_8;
    uint8_t _pad_0x6c[2052];
    uint32_t f0x870_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7df70_32) == 2164, "");

struct s_1402a1900_1;
struct s_14005c700_36;
struct s_140349160_0;
struct s_140349160_1;
struct s_14005c700_36;
struct s_1402a1900_1;

int8_t sub_143a7dd80(struct s_143a7dd80_0 *a1, struct s_143a7dd80_1 *a2, void *a3);
int8_t sub_143a7df20(struct s_143a7df20_0 *a1, struct s_143a7df20_1 *a2);
void sub_143a7df70(struct s_143a7df70_0 *a1, struct s_143a7df70_1 *a2, float a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
