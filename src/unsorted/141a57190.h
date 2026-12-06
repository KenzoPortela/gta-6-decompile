#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a57190_0 s_1400016d0_33
#define s_141a57590_0 s_1400016d0_33
#define s_141a57770_0 s_1400016d0_33
#define s_141a57190_32 s_14002cd70_0
#define s_141a57590_33 s_14002cd70_0
#define s_141a57590_32 s_140104bc0_38
#define s_141a576e0_0 s_1402c61c0_0
#define s_141a57190_33 s_140007210_32
#define s_141a57190_34 s_1401e0fd0_56
#define s_141a57430_16 s_140ac0b10_32
#define s_141a57770_32 s_14025d7f0_35
#define s_141a57770_33 s_140007210_32
#define s_141a57960_0 s_140007210_32
#define s_141a57960_32 s_140001440_32
#define s_141a57960_34 s_1400019e0_34
#define s_14004b3f0_0 s_1400016d0_33

struct s_141a57520_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[6];
    uint8_t f0x7_8;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a57520_32) == 16, "");
struct s_141a57750_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[5];
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a57750_0) == 30, "");
struct s_141a57960_33 {
    uint8_t _pad_0x0[1920];
    uint64_t f0x780_64;
    uint8_t _pad_0x788[56];
    uint8_t f0x7c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a57960_33) == 1985, "");
#define s_141a57520_0 class_1465457d0
#define s_141a57910_0 class_1466af610

struct class_1461f7650;
struct class_1466c1a00;
struct s_1400016d0_33;
struct s_140ac0b10_32;
#define s_141a57520_0 class_1465457d0
struct class_1465457d0;
struct s_1400016d0_33;
struct s_1402c61c0_0;
struct s_141a57750_0;
struct s_1400016d0_33;
struct s_140007210_32;

void sub_141a57190(struct class_1461f7650 *a1, void *a2, float a3, uint8_t a4, uint8_t a5);
void sub_141a57510(struct s_141a57520_0 *a1);
void sub_141a57520(struct s_141a57520_0 *a1, uint32_t a2);
void sub_141a57590(struct s_141a57590_0 *a1);
void sub_141a576e0(struct s_141a576e0_0 *a1);
void sub_141a57750(struct s_141a57750_0 *a1);
__regs_t sub_141a57770(struct s_141a57770_0 *a1);
void sub_141a57860(uint64_t a1);
void sub_141a57870(struct s_14004b3f0_0 *a1, uint8_t a2);
void *sub_141a578a0(uint32_t a1);
uint64_t sub_141a57910(struct class_1466c1a00 *a1, uint64_t a2);
void sub_141a57960(struct s_141a57960_0 *a1);

#ifdef __cplusplus
}
#endif
