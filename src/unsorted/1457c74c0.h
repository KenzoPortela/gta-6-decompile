#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457c74c0_32 s_1400016d0_33
#define s_1457c7600_32 s_1400016d0_33
#define s_1457c77a0_32 s_1400016d0_33
#define s_1457c7940_32 s_1400016d0_33
#define s_1457c7a10_32 s_1400016d0_33
#define s_1457c7ef0_32 s_1400016d0_33
#define s_1457c74c0_0 s_1401774e0_36
#define s_1457c7540_0 s_1401774e0_36
#define s_1457c7600_0 s_1401774e0_36
#define s_1457c7600_33 s_1401774e0_36
#define s_1457c78d0_0 s_140afc100_0
#define s_1457c7940_0 s_140afc100_0
#define s_1457c7a10_0 s_140afc100_0
#define s_1457c7ef0_0 s_140afc100_0
#define s_1457c77a0_33 s_140080650_33
#define s_1457c77a0_34 s_140001440_34
#define s_1457c7a10_33 s_14016a500_39
#define s_1457c7a10_34 s_140001440_32
#define s_1457c7a10_35 s_140a01350_35
#define s_1457c7ef0_33 s_140001440_32
#define s_1457c7ef0_34 s_141814d60_34
#define s_1457c7ef0_35 s_14016a500_39
#define s_1457c80a0_32 s_140001550_32
#define s_1457c80a0_33 s_140003a10_33
#define s_1457c80a0_34 s_140003fc0_33
#define s_1457c80a0_35 s_140003a10_33

struct s_1457c7ef0_1 {
    uint8_t _pad_0x0[764];
    uint8_t f0x2fc_8;
    uint8_t _pad_0x2fd[503];
    union { uint32_t f0x4f4_32; float f0x4f4_f32; };
    union { uint32_t f0x4f8_32; float f0x4f8_f32; };
    uint32_t f0x4fc_32;
    uint8_t _pad_0x500[4];
    union { uint32_t f0x504_32; float f0x504_f32; };
    uint32_t f0x508_32;
    uint8_t _pad_0x50c[30];
    uint8_t f0x52a_8;
    uint8_t f0x52b_8;
    uint8_t _pad_0x52c[12];
    uint8_t f0x538_8;
    uint8_t _pad_0x539[2];
    uint8_t f0x53b_8;
    uint8_t _pad_0x53c[4];
    uint8_t f0x540_8;
    uint8_t _pad_0x541[9];
    uint8_t f0x54a_8;
    uint8_t _pad_0x54b[141];
    uint32_t f0x5d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c7ef0_1) == 1500, "");
#define s_1457c77a0_0 class_146404350

struct class_146404350;
struct class_14641c740;
struct class_1466e0030;

extern uint8_t g_14a94ea88[];

void sub_1457c74c0(struct class_146404350 *a1);
void sub_1457c7530(struct class_146404350 *a1);
void sub_1457c7540(struct class_146404350 *a1);
void sub_1457c7600(struct class_146404350 *a1);
void sub_1457c77a0(struct class_146404350 *a1);
uint64_t sub_1457c78d0(struct class_146404350 *a1);
void sub_1457c7940(struct class_146404350 *a1);
void sub_1457c7a10(struct class_146404350 *a1);
float sub_1457c7ef0(struct class_146404350 *a1, struct class_1466e0030 *a2);

#ifdef __cplusplus
}
#endif
