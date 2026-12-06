#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a6a350_32 s_140003340_34
#define s_143a6a350_33 s_1400065c0_32
#define s_143a6a440_1 s_140145b90_0
#define s_143a6a4e0_1 s_1401a1250_0
#define s_143a6a520_32 s_140001550_32
#define s_143a6a520_33 s_1400095e0_32
#define s_143a6a520_34 s_14041bc50_35
#define s_143a6a520_35 s_140003a10_33
#define s_143a6a520_36 s_140003a10_33
#define s_143a6a520_37 s_1400095e0_32
#define s_143a6a7b0_0 s_140040120_33
#define s_143a6ace0_33 s_140003730_35
#define s_143a6b150_33 s_140003730_35
#define s_145302dc0_1 s_1400016d0_33

struct s_143a6a240_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a6a240_32) == 48, "");
struct s_143a6a2d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a6a2d0_32) == 24, "");
struct s_143a6a350_1 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[36];
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a6a350_1) == 232, "");
struct s_143a6a4f0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t f0xe_8;
    uint8_t _pad_0xf[1];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a6a4f0_0) == 28, "");
struct s_143a6a7b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a6a7b0_32) == 48, "");
struct s_143a6a7b0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[15];
            uint64_t f0xf_64;
            uint8_t _pad1_0x17[9];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a6a7b0_33) == 48, "");
struct s_143a6aa50_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a6aa50_32) == 48, "");
struct s_143a6ac50_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a6ac50_32) == 24, "");
struct s_143a6ace0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a6ace0_32) == 24, "");
struct s_143a6ace0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a6ace0_35) == 24, "");
struct s_143a6ace0_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a6ace0_36) == 24, "");
struct s_143a6afb0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a6afb0_32) == 24, "");
struct s_143a6afb0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a6afb0_34) == 24, "");
struct s_143a6b150_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a6b150_32) == 24, "");
#define s_143a6a350_0 class_1461fd3e0
#define s_143a6aaf0_32 class_146628a10
#define s_143a6ace0_34 class_146628a10
#define s_143a6afb0_33 class_146628a10

struct class_14659e650;
#define s_143a6a350_0 class_1461fd3e0
struct class_1461fd3e0;
struct s_143a6a350_1;
struct s_140145b90_0;
struct s_1401a1250_0;
struct s_143a6a4f0_0;
struct s_140040120_33;
struct s_1400016d0_33;

extern uint64_t g_146bf4448;
extern uint64_t g_146bf4600;
extern uint64_t g_146bf46d8;
extern uint64_t g_1491ad8b8;
extern uint32_t g_1491ca0e0;
extern uint8_t g_1491ca0e7;
extern uint8_t g_1491ca0e8[];
extern uint32_t g_1491ca0f0;
extern uint8_t g_1491ca0ff;
extern uint32_t g_149247e2c;
extern uint64_t g_149247e30;
extern uint32_t g_149247f34;
extern uint64_t g_149247f38;
extern uint16_t g_14a9e88b8;

int32_t sub_143a69fc0(void);
void sub_143a69fd0(void);
void sub_143a69fe0(void);
uint64_t sub_143a6a000(void);
void sub_143a6a070(void);
void sub_143a6a0b0(void);
void sub_143a6a0f0(void);
void sub_143a6a130(void);
void sub_143a6a170(void);
void sub_143a6a1d0(void);
void sub_143a6a210(void);
void sub_143a6a220(void);
int32_t sub_143a6a240(void);
void sub_143a6a2d0(void);
int32_t sub_143a6a350(struct s_143a6a350_0 *a1, struct s_143a6a350_1 *a2);
struct class_14659e650 *sub_143a6a430(void);
void sub_143a6a440(uint64_t a1, struct s_143a6a440_1 *a2);
struct class_14659e650 *sub_143a6a490(void);
struct s_143a6a4f0_0 *sub_143a6a4a0(void);
void sub_143a6a4d0(uint64_t a1, struct s_143a6a4f0_0 *a2);
void sub_143a6a4e0(uint64_t a1, struct s_143a6a4e0_1 *a2);
struct s_143a6a4f0_0 *sub_143a6a4f0(struct s_143a6a4f0_0 *a1);
struct class_14659e650 *sub_143a6a510(void);
void sub_143a6a520(void);
int32_t sub_143a6a780(void *a1, uint64_t a2);
void sub_143a6a7b0(struct s_143a6a7b0_0 *a1);
void sub_143a6aa50(void);
void sub_143a6aaf0(void);
void sub_143a6ac50(void);
void sub_143a6acd0(struct s_145302dc0_1 *a1, uint16_t a2);
void sub_143a6ace0(struct s_145302dc0_1 *a1, uint16_t a2);
void sub_143a6afa0(void *a1);
void sub_143a6afb0(uint64_t a1);
void sub_143a6b140(void *a1, void *a2, uint32_t a3);
void sub_143a6b150(void *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
