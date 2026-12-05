#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413717a0_33 s_1400016d0_33
#define s_1413717a0_1 s_1408afb30_0
#define s_1413712d0_35 s_140ec14f0_35
#define s_1413712d0_36 s_140003fc0_36
#define s_1413717a0_32 s_1401a1780_32
#define s_1413717a0_35 s_140073030_34
#define s_1413717a0_36 s_1400778c0_32
#define s_1413717a0_37 s_140073030_34
#define s_141371910_32 s_1405a9ef0_35
#define s_141371910_34 s_14003a110_32
#define s_1413719b0_33 s_1400ca040_32

struct s_1413712d0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[32];
            uint8_t f0x2c_8;
            uint8_t f0x2d_8;
            uint8_t _pad1_0x2e[1];
            uint8_t f0x2f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[44];
            uint16_t f0x2c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413712d0_1) == 48, "");
struct s_1413712d0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413712d0_32) == 33, "");
struct s_1413712d0_33 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413712d0_33) == 33, "");
struct s_1413712d0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413712d0_34) == 16, "");
struct s_141371910_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[22];
            uint8_t f0x16_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141371910_33) == 24, "");
struct s_1413719b0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413719b0_32) == 40, "");
#define s_1413717a0_34 class_1463e5de0
#define s_1413717a0_0 class_146696f80

struct class_1462e6510;
struct s_140004b40_0;
struct s_1413712d0_1;
#define s_1413717a0_0 class_146696f80
struct class_146696f80;
struct s_1408afb30_0;

extern uint8_t g_149e3984c[];
extern uint8_t g_149e39850[];
extern uint8_t g_149e39854[];

uint64_t sub_1413712d0(struct s_140004b40_0 *a1, struct s_1413712d0_1 *a2, struct class_1462e6510 *a3);
uint64_t sub_1413717a0(struct s_1413717a0_0 *a1, struct s_1413717a0_1 *a2);
int32_t sub_141371910(uint32_t a1);
int8_t sub_1413719b0(uint32_t a1);
int32_t sub_1413719f0(void *a1);

#ifdef __cplusplus
}
#endif
