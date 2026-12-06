#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a09e10_33 s_1400016d0_33
#define s_141a0a2e0_32 s_1400016d0_33
#define s_141a0a500_32 s_1400016d0_33
#define s_141a09e10_1 s_140005a50_0
#define s_141a09e10_32 s_140374e20_38
#define s_141a09e10_34 s_1402e7620_37
#define s_141a09e10_35 s_140003340_34
#define s_141a0a050_16 s_1405c9a70_45
#define s_141a0a050_32 s_1405c9a70_45
#define s_141a0a080_16 s_140183fc0_32
#define s_141a0a080_32 s_140183fc0_32
#define s_141a0a350_32 s_14016fd00_61
#define s_141a0a3f0_32 s_140001440_32
#define s_141a0a420_32 s_14061ad70_37
#define s_141a0a500_33 s_1401ad260_0

struct s_141a0a350_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[184];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[92];
            uint32_t f0x130_32;
            uint64_t f0x134_64;
            uint64_t f0x13c_64;
            uint8_t _pad_0x144[28];
            uint8_t f0x160_8;
            uint8_t _pad_0x161[79];
            uint64_t f0x1b0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[352];
            uint32_t f0x160_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0a350_0) == 440, "");
struct s_141a0a420_1 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[12];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t f0x42_8;
    uint8_t _pad_0x43[77];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0a420_1) == 145, "");
#define s_141a09e10_0 class_1463ca1c0
#define s_141a0a0b0_0 class_1463fc300
#define s_141a0a2e0_0 class_1463fc300
#define s_141a0a420_0 class_1463fc300
#define s_141a0a500_0 class_1463fc300
#define s_141a0a0b0_32 class_146628a10

struct class_1463fc300;
struct s_140005a50_0;
struct s_141a0a350_0;
struct s_141a0a420_1;

extern uint32_t g_149dc5cd0;
extern uint32_t g_14a950bbc;
extern uint8_t g_14a950bc0[];

int8_t sub_141a09e10(struct class_1463fc300 *a1, struct s_141a09e10_1 *a2, uint128_t a3, uint32_t a4);
void sub_141a0a050(struct class_1463fc300 *a1);
void sub_141a0a080(struct class_1463fc300 *a1);
void sub_141a0a0b0(struct class_1463fc300 *a1, void *a2, uint128_t a3, uint32_t a4);
float sub_141a0a2e0(struct class_1463fc300 *a1);
void sub_141a0a350(struct s_141a0a350_0 *a1);
uint64_t sub_141a0a3f0(uint64_t a1);
void sub_141a0a420(struct class_1463fc300 *a1, struct s_141a0a420_1 *a2);
int32_t sub_141a0a500(struct class_1463fc300 *a1);

#ifdef __cplusplus
}
#endif
