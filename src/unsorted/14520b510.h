#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14520c4f0_38 s_140346ef0_32
#define s_14520c4f0_41 s_140346ef0_32
#define s_14520b510_32 s_1448466f0_0
#define s_14520c070_0 s_1448466f0_0
#define s_14520caf0_0 s_1448466f0_0
#define s_14520d8a0_32 s_1448466f0_0
#define s_14520b510_33 s_1402276f0_1
#define s_14520b510_34 s_1402276f0_1
#define s_14520b510_35 s_14007cb10_16
#define s_14520b960_1 s_140005030_32
#define s_14520caf0_33 s_14520c070_32
#define s_14520c220_32 s_1401279b0_32
#define s_14520c4f0_32 s_1401279b0_32
#define s_14520c4f0_33 s_1401279b0_32
#define s_14520c4f0_34 s_14003d350_40
#define s_14520c4f0_35 s_140355ca0_48
#define s_14520c4f0_36 s_1401279b0_32
#define s_14520c4f0_37 s_1401279b0_32
#define s_14520c4f0_40 s_140836730_32
#define s_14520caf0_34 s_1401279b0_32
#define s_14520caf0_35 s_1401279b0_32
#define s_14520caf0_36 s_1401279b0_32
#define s_14520caf0_37 s_1401279b0_32
#define s_14520caf0_38 s_1401279b0_32
#define s_14520caf0_39 s_1401279b0_32
#define s_14520caf0_40 s_1401279b0_32
#define s_14520caf0_41 s_1401279b0_32
#define s_14520d2f0_32 s_1400f9050_38
#define s_14520d3c0_32 s_140001440_32
#define s_14520d3c0_33 s_140001440_32
#define s_14520d3c0_34 s_1408bd0c0_45
#define s_14520d620_33 s_1410dfc00_37
#define s_14520d750_0 s_14022c070_33
#define s_14520d7e0_32 s_1402e0870_1
#define s_14520d7e0_34 s_140068c00_35
#define s_14520d8a0_33 s_1402276f0_1
#define s_14520d8a0_34 s_1402276f0_1
#define s_14520e350_0 s_14520d8a0_35
#define s_14520d8a0_37 s_14520d8a0_36
#define s_14520d8a0_38 s_14520d8a0_36
#define s_14520d8a0_39 s_14520d8a0_36

struct s_14520ba30_32 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[151];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[88];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14520ba30_32) == 252, "");
struct s_14520c070_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[163];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[16];
            uint32_t f0xbc_32;
            uint8_t _pad_0xc0[16];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[168];
            uint64_t f0xa8_64;
            uint8_t _pad1_0xb0[12];
            uint64_t f0xbc_64;
            uint8_t _pad1_0xc4[12];
            uint64_t f0xd0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14520c070_32) == 216, "");
struct s_14520c220_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[568];
            uint64_t f0x238_64;
            uint64_t f0x240_64;
            union { uint32_t f0x248_32; float f0x248_f32; };
            union { uint32_t f0x24c_32; float f0x24c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[584];
            uint64_t f0x248_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14520c220_0) == 592, "");
struct s_14520c4f0_39 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14520c4f0_39) == 40, "");
struct s_14520caf0_32 {
    uint8_t _pad_0x0[1096];
    uint32_t f0x448_32;
    uint8_t _pad_0x44c[1900];
    uint32_t f0xbb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14520caf0_32) == 3004, "");
struct s_14520d3c0_35 {
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
    uint64_t f0x174_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14520d3c0_35) == 380, "");
struct s_14520d620_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14520d620_32) == 208, "");
struct s_14520d7e0_33 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14520d7e0_33) == 232, "");
struct s_14520d8a0_35 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[6];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14520d8a0_35) == 100, "");
struct s_14520d8a0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[552];
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14520d8a0_36) == 564, "");
#define s_14520b960_0 class_146681c30

struct class_146681970;
struct class_146681bb0;
struct class_146681c30;
struct class_146681d20;
#define s_14520b960_0 class_146681c30
struct class_146681c30;
struct s_140005030_32;
struct s_1448466f0_0;
struct s_14520c220_0;
struct s_1448466f0_0;
struct s_14022c070_33;
struct s_14520d8a0_35;

extern const uint8_t g_146181580[];
extern uint8_t g_149e50d94;
extern uint8_t g_149e51fac;
extern uint32_t g_149e524dc;
extern uint32_t g_149e537b8;
extern uint32_t g_149e543c8;
extern uint8_t g_149e54450[];
extern uint8_t g_149e54518[];
extern uint32_t g_149e54528;
extern uint32_t g_149e54534;
extern uint8_t g_149e54538[];
extern uint32_t g_149e54d3c;
extern uint8_t g_149e54d40[];
extern uint32_t g_149e55544;
extern uint8_t g_149e55548[];
extern uint32_t g_149e55d4c;
extern uint8_t g_149e55d50[];
extern v256_t g_149e56590;
extern v256_t g_149e565b0;
extern v256_t g_149e565c0;
extern v256_t g_149e565e0;
extern v256_t g_149e565f0;
extern uint8_t g_149e56620[];
extern uint8_t g_149e56640[];
extern uint8_t g_149e5665c;
extern uint8_t g_149e5666c;

int8_t sub_14520b960(struct s_14520b960_0 *a1, struct s_14520b960_1 *a2);
int32_t class_146681c30__vf26(struct class_146681c30 *self);
uint64_t class_146681c30__vf20(struct class_146681c30 *self);
int32_t class_146681970__vf6(struct class_146681970 *self);
int32_t sub_14520bc90(void *a1);
int8_t sub_14520bce0(void *a1);
void sub_14520bd90(void *a1);
int32_t sub_14520bde0(void *a1, void *a2);
void sub_14520bf20(void *a1, void *a2, void *a3);
void sub_14520c070(struct s_14520c070_0 *a1);
void sub_14520c220(struct s_14520c220_0 *a1);
void sub_14520caf0(struct s_14520caf0_0 *a1);
uint64_t sub_14520d2f0(void *a1);
int8_t sub_14520d3c0(void *a1, void *a2, void *a3);
void *sub_14520d610(void);
uint64_t sub_14520d620(void *a1);
void sub_14520d750(struct s_14520d750_0 *a1, uint32_t a2, void *a3);
void *sub_14520d780(void);
uint64_t sub_14520d7e0(void);
void sub_14520e350(struct s_14520e350_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
