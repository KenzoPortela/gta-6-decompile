#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e7a5d0_0 s_140109540_0
#define s_144e777a0_1 s_140428410_1
#define s_144e777c0_0 s_144e777a0_1
#define s_144e77810_1 s_140005030_32
#define s_144e78800_0 s_140005030_32
#define s_144e789a0_32 s_14047b2c0_34
#define s_144e79190_0 s_144e78be0_1
#define s_144e79190_1 s_140fbc780_37
#define s_144e792d0_32 s_140005030_32
#define s_144e795e0_1 s_14027aab0_32
#define s_144e796f0_1 s_140005030_32
#define s_144e796f0_32 s_1405c9a70_45
#define s_144e7a250_0 s_1400095e0_35
#define s_144e7a4c0_32 s_1408aee00_32
#define s_144e7ab20_32 s_140005030_32
#define s_144e7ac10_32 s_142593560_34
#define s_144e7ac10_33 s_142593560_34
#define s_144e7af60_32 s_1400095e0_35

struct s_144e78a90_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e78a90_0) == 88, "");
struct s_144e78be0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[28];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[7];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[44];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[44];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[44];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[44];
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[44];
            uint32_t f0x120_32;
            uint8_t _pad_0x124[44];
            uint32_t f0x150_32;
            uint8_t _pad_0x154[44];
            uint32_t f0x180_32;
            uint8_t _pad_0x184[44];
            uint32_t f0x1b0_32;
            uint8_t _pad_0x1b4[44];
            uint32_t f0x1e0_32;
            uint8_t _pad_0x1e4[44];
            uint32_t f0x210_32;
            uint8_t _pad_0x214[44];
            uint32_t f0x240_32;
            uint8_t _pad_0x244[44];
            uint32_t f0x270_32;
            uint8_t _pad_0x274[44];
            uint32_t f0x2a0_32;
            uint8_t _pad_0x2a4[44];
            uint32_t f0x2d0_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[24];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e78be0_1) == 724, "");
#define s_144e77710_0 class_146681ab0
#define s_144e79150_0 class_146681f30
#define s_144e7aa50_0 class_146681f30
#define s_144e7aa90_0 class_146681f30
#define s_144e7ab20_0 class_146681f30

struct class_146681ab0;
struct class_146681ae0;
struct class_146681e90;
struct class_146681f30;
struct class_146681fd0;
#define s_144e77710_0 class_146681ab0
struct class_146681ab0;
struct s_140428410_1;
struct s_140428410_1;
struct s_140005030_32;
struct s_140005030_32;
struct s_144e78a90_0;
struct s_144e78be0_1;
#define s_144e79150_0 class_146681f30
struct class_146681f30;
struct s_144e78be0_1;
struct s_140fbc780_37;
struct s_14027aab0_32;
struct s_140005030_32;
struct s_1400095e0_35;
struct s_140109540_0;
#define s_144e7aa50_0 class_146681f30
struct class_146681f30;
#define s_144e7aa90_0 class_146681f30
struct class_146681f30;
#define s_144e7ab20_0 class_146681f30
struct class_146681f30;

extern const v256_t g_1461814c0;
extern const v256_t g_1461814e0;
extern const v256_t g_146181500;
extern const uint8_t g_14676df4c[];
extern uint32_t g_1476d5b1c;
extern uint32_t g_1476d5b24;
extern uint32_t g_1476d5b28;
extern uint32_t g_1476d5b2c;
extern uint8_t g_149ed7c68;
extern uint32_t g_149ed7d1c;
extern uint64_t g_149ed8118;
extern uint32_t g_149ed8438;
extern uint64_t g_149ed8448;
extern uint32_t g_149ed848c;
extern uint32_t g_149ed8494;
extern uint32_t g_149ed849c;
extern uint64_t g_149ed8568;
extern uint32_t g_149ed8574;
extern uint64_t g_149ed8578;
extern uint64_t g_149ed8860;
extern uint32_t g_149ed886c;
extern uint64_t g_149ed8870;

void sub_144e77710(struct s_144e77710_0 *a1, uint32_t a2);
void sub_144e777a0(uint32_t a1, struct s_144e777a0_1 *a2, uint32_t a3);
void sub_144e777c0(struct s_144e777c0_0 *a1, uint32_t a2);
void class_146681ae0__vf4(struct class_146681ae0 *self, struct s_144e77810_1 *a2, uint32_t a3, uint128_t a4);
int8_t sub_144e787f0(uint8_t a1);
void sub_144e78800(struct s_144e78800_0 *a1);
float sub_144e78810(float a1, uint128_t a2);
void sub_144e78950(void *a1, void *a2, uint128_t a3, uint128_t a4);
float sub_144e78960(void *a1, void *a2, float a3, float a4);
void sub_144e789a0(uint32_t a1, uint32_t a2);
void sub_144e78a90(struct s_144e78a90_0 *a1, int32_t a2, uint32_t a3);
float sub_144e78af0(float a1, float a2, uint8_t a3);
float sub_144e78b10(float a1, float a2);
void sub_144e78b30(float a1, uint128_t a2);
uint128_t sub_144e78b50(void *a1, void *a2);
void sub_144e78be0(uint32_t a1, struct s_144e78be0_1 *a2, void *a3, uint128_t a4);
int32_t sub_144e79150(struct s_144e79150_0 *a1, uint128_t a2, uint128_t a3);
uint32_t sub_144e79190(struct s_144e79190_0 *a1, struct s_144e79190_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6);
int32_t sub_144e792a0(uint64_t a1, uint64_t a2);
int8_t sub_144e792b0(uint32_t a1, float a2);
void sub_144e792d0(uint32_t a1, uint64_t a2, uint64_t a3);
int32_t sub_144e79430(void *a1, int32_t a2, uint64_t a3);
void sub_144e79480(uint128_t a1, uint128_t a2, uint128_t a3, void *a4, uint64_t a5);
float sub_144e79500(float a1);
uint64_t sub_144e79520(float a1, float a2);
int8_t sub_144e79550(uint32_t a1, uint32_t a2, uint32_t a3, uint64_t a4);
void sub_144e795e0(uint64_t a1, struct s_144e795e0_1 *a2);
void class_146681ab0__vf4(struct class_146681ab0 *self, struct s_144e796f0_1 *a2, uint32_t a3);
int32_t sub_144e7a220(uint32_t a1, uint32_t a2);
int8_t sub_144e7a250(struct s_144e7a250_0 *a1, uint64_t a2);
int32_t sub_144e7a270(void *a1, void *a2);
int32_t sub_144e7a2f0(void *a1, void *a2, float a3);
float sub_144e7a380(float a1, uint128_t a2);
uint64_t sub_144e7a4c0(uint32_t a1, uint32_t a2);
uint64_t sub_144e7a5d0(struct s_144e7a5d0_0 *a1, int32_t a2, uint32_t a3);
void *sub_144e7a630(uint32_t a1);
int32_t sub_144e7aa20(struct s_144e7aa50_0 *a1, uint32_t a2);
void sub_144e7aa50(struct s_144e7aa50_0 *a1, uint32_t a2, void *a3, void *a4);
double sub_144e7aa90(struct s_144e7aa90_0 *a1, void *a2, void *a3);
uint128_t sub_144e7ab00(void *a1, void *a2, void *a3);
int32_t sub_144e7ab20(struct s_144e7ab20_0 *a1, uint32_t a2, uint32_t a3);
int32_t class_146681f30__vf11(struct class_146681f30 *self, uint32_t a2, uint8_t a3);
int8_t sub_144e7ac10(void *a1);
int32_t class_146681fd0__vf11(struct class_146681fd0 *self, uint32_t a2, uint8_t a3);
int32_t class_146682170__vf11_off1(struct class_146681e90 *self, uint32_t a2, uint8_t a3);
uint64_t sub_144e7ade0(void *a1, void *a2);
__regs_t sub_144e7aee0(void *a1, uint64_t a2);
int8_t sub_144e7af60(uint32_t a1);

#ifdef __cplusplus
}
#endif
