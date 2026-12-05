#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451ea970_35 s_1400016d0_33
#define s_1451ea970_38 s_1400016d0_33
#define s_1451eb920_0 s_1400016d0_33
#define s_1451ea970_0 s_14018a690_0
#define s_1451eb7b0_32 s_14018a690_0
#define s_1451eb8a0_0 s_14018a690_0
#define s_1451eb9e0_0 s_14018a690_0
#define s_1451ebae0_0 s_14018a690_0
#define s_1451ebcb0_0 s_14018a690_0
#define s_1451ea970_36 s_1402f4940_33
#define s_1451eb9e0_1 s_1402f4940_33
#define s_1451ea970_33 s_1402f5410_3
#define s_1451ea970_34 s_1402f5410_3
#define s_1451ea970_40 s_1402f5410_3
#define s_1451eb720_0 s_1402f5410_3
#define s_1451eb7b0_0 s_1402f5410_3
#define s_1451eb820_0 s_1402f5410_3
#define s_1451ea970_32 s_140001440_34
#define s_1451ea970_37 s_140090e10_37
#define s_1451ea970_39 s_140188910_0
#define s_1451ea970_41 s_140003ab0_36
#define s_1451ea970_42 s_140b418d0_32
#define s_1451ea970_43 s_1400778c0_32
#define s_1451ea970_44 s_14025f410_34
#define s_1451ea970_45 s_142e21900_64
#define s_1451ea970_46 s_140001440_34
#define s_1451eb780_0 s_140001440_32
#define s_1451eb780_32 s_140004330_32
#define s_1451eb7b0_33 s_142e1b730_32
#define s_1451eb820_16 s_1415cb220_0
#define s_1451eb820_32 s_1415cb220_0
#define s_1451eb920_32 s_1402f7d20_33
#define s_1451eb920_33 s_140001440_32
#define s_1451ebbb0_32 s_1400778c0_32
#define s_1451ebcb0_32 s_140001440_34
#define s_1451ebcb0_33 s_1404b1080_1

struct s_1451ebbb0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451ebbb0_33) == 16, "");

struct s_14018a690_0;
struct s_1402f5410_3;
struct s_140001440_32;
struct s_1402f5410_3;
struct s_1402f5410_3;
struct s_1415cb220_0;
struct s_14018a690_0;
struct s_1400016d0_33;
struct s_14018a690_0;
struct s_1402f4940_33;
struct s_14018a690_0;
struct s_14018a690_0;

extern const uint8_t g_146758bd8[];

__regs_t sub_1451ea970(struct s_1451ea970_0 *a1);
void sub_1451eb720(struct s_1451eb720_0 *a1, uint8_t a2);
int32_t sub_1451eb740(struct s_1451eb8a0_0 *a1, uint16_t a2, uint8_t a3);
int8_t sub_1451eb780(struct s_1451eb780_0 *a1);
int8_t sub_1451eb7b0(struct s_1451eb7b0_0 *a1);
struct s_1451eb820_16 *sub_1451eb820(struct s_1451eb820_0 *a1);
int32_t sub_1451eb8a0(struct s_1451eb8a0_0 *a1, uint16_t a2);
uint64_t sub_1451eb920(struct s_1451eb920_0 *a1, void *a2, void *a3);
float sub_1451eb9e0(struct s_1451eb9e0_0 *a1, struct s_1451eb9e0_1 *a2);
float sub_1451ebae0(struct s_1451ebae0_0 *a1);
float sub_1451ebb70(uint32_t a1, uint32_t a2);
uint32_t sub_1451ebb90(uint32_t a1, uint32_t a2);
uint64_t sub_1451ebbb0(uint8_t a1, uint32_t a2, float a3, float a4);
void sub_1451ebcb0(struct s_1451ebcb0_0 *a1);

#ifdef __cplusplus
}
#endif
