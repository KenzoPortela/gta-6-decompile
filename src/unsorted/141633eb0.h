#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416342e0_1 s_141633eb0_1
#define s_141634080_32 s_140001550_32
#define s_141634080_33 s_140003a10_33
#define s_141634080_34 s_140003fc0_33
#define s_141634080_35 s_140003a10_33
#define s_141634080_36 s_140003a10_33
#define s_141634080_37 s_140003a10_33
#define s_141634080_38 s_140003a10_33
#define s_141634080_39 s_140003a10_33
#define s_141634080_40 s_140003a10_33
#define s_1416342e0_32 s_140001550_32
#define s_1416342e0_33 s_140032130_34
#define s_1416342e0_34 s_140001550_33
#define s_1416342e0_35 s_1400065c0_32
#define s_1416342e0_36 s_14000b0e0_35

struct s_141633eb0_1 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint8_t _pad_0x8[24];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            uint8_t f0x50_8;
            uint8_t f0x51_8;
            uint8_t f0x52_8;
            uint8_t f0x53_8;
            uint8_t f0x54_8;
            uint8_t f0x55_8;
            uint8_t f0x56_8;
            uint8_t f0x57_8;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[3];
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[28];
            union { uint32_t f0x90_32; float f0x90_f32; };
            uint16_t f0x94_16;
            uint8_t _pad_0x96[2];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[8];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[36];
            uint64_t f0x6c_64;
            uint8_t _pad1_0x74[32];
            uint32_t f0x94_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633eb0_1) == 172, "");
struct s_141634080_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[3];
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[47];
    uint32_t f0x90_32;
    uint64_t f0x94_64;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634080_0) == 172, "");

struct s_141633eb0_1;
struct s_141634080_0;
struct s_141633eb0_1;

extern uint32_t g_148ef7abc;
extern uint32_t g_148ef7ac0;

void sub_141633eb0(void *a1, struct s_141633eb0_1 *a2);
struct s_141634080_0 *sub_141634080(struct s_141634080_0 *a1);
void sub_1416342e0(void *a1, struct s_1416342e0_1 *a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
