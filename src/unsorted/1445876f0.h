#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144588910_32 s_140186640_1
#define s_144587ee0_34 s_140283d50_1
#define s_144588b60_32 s_140283d50_1
#define s_1445876f0_3 s_140303700_1
#define s_1445876f0_34 s_140713410_32
#define s_1445876f0_35 s_140003730_35
#define s_144587ee0_3 s_1400f9050_37
#define s_144587ee0_33 s_1445876f0_33
#define s_144587ee0_35 s_140003730_35
#define s_144588500_2 s_1400f9050_37
#define s_144588500_32 s_1400065c0_32
#define s_144588500_33 s_140001550_33
#define s_144588b60_3 s_1400f9050_37
#define s_144588b60_34 s_1400720b0_37
#define s_1445893e0_3 s_140005030_32

struct s_1445876f0_32 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint8_t _pad_0x128[8];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[736];
    uint64_t f0x418_64;
    uint8_t _pad_0x420[8];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445876f0_32) == 1072, "");
struct s_1445876f0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[40];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445876f0_33) == 60, "");
struct s_144587ee0_32 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint8_t _pad_0x128[8];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[648];
    uint32_t f0x3c0_32;
    uint8_t _pad_0x3c4[60];
    uint32_t f0x400_32;
    uint8_t _pad_0x404[20];
    uint64_t f0x418_64;
    uint8_t _pad_0x420[8];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144587ee0_32) == 1072, "");
struct s_144588b60_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2520];
            uint64_t f0x9d8_64;
            uint32_t f0x9e0_32;
            uint8_t _pad_0x9e4[4];
            uint32_t f0x9e8_32;
            uint32_t f0x9ec_32;
            uint32_t f0x9f0_32;
            uint32_t f0x9f4_32;
            uint32_t f0x9f8_32;
            uint32_t f0x9fc_32;
            uint8_t _pad_0xa00[64];
            uint32_t f0xa40_32;
            uint8_t _pad_0xa44[36];
            uint32_t f0xa68_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2536];
            uint64_t f0x9e8_64;
            uint64_t f0x9f0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144588b60_33) == 2668, "");
#define s_144587ee0_0 class_1466324c0
#define s_144588500_0 class_1466324c0
#define s_144588910_0 class_1466324c0

struct class_1466324c0;
struct s_140303700_1;
struct s_1400f9050_37;
struct s_1400f9050_37;
struct s_1400f9050_37;
struct s_140005030_32;

extern const v256_t g_14617dfc0;
extern const uint8_t g_14617dff0[];
extern const uint8_t g_14617dff8[];
extern const v256_t g_146632530;
extern const v256_t g_146632550;

uint64_t sub_1445876f0(void *a1, void *a2, uint64_t a3, struct s_1445876f0_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7);
uint64_t sub_1445892b0(void *a1, void *a2, uint32_t a3);
void sub_1445893e0(void *a1, void *a2, void *a3, struct s_1445893e0_3 *a4);
void sub_144589610(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
