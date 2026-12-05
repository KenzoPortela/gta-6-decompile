#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fe6ff0_1 s_1400016d0_33
#define s_142fe7190_2 s_1400016d0_33
#define s_142fe7690_1 s_1400016d0_33
#define s_142fe7e70_1 s_1400016d0_33
#define s_142fe81f0_1 s_1400016d0_33
#define s_142fe6ff0_0 s_141a16610_1
#define s_142fe7190_1 s_141a16610_1
#define s_142fe6ff0_2 s_1400044d0_32
#define s_142fe6ff0_33 s_1400643a0_32
#define s_142fe6ff0_34 s_1400065c0_32
#define s_142fe7190_33 s_1400065c0_32
#define s_142fe7190_34 s_1400065c0_32
#define s_142fe7190_35 s_140003340_34
#define s_142fe7190_36 s_140003340_34
#define s_142fe7190_37 s_140002b30_32
#define s_142fe7690_35 s_140003340_34
#define s_142fe7b60_1 s_14001b8c0_0
#define s_141a16610_1 s_140067360_1

struct s_142fe6ff0_32 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fe6ff0_32) == 32, "");
struct s_142fe7690_33 {
    uint8_t _pad_0x0[544];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[16];
    uint32_t f0x234_32;
    uint8_t _pad_0x238[5148];
    union { uint32_t f0x1654_32; float f0x1654_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fe7690_33) == 5720, "");
struct s_142fe7690_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[5696];
    union { uint32_t f0x1654_32; float f0x1654_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fe7690_34) == 5720, "");
#define s_142fe7190_0 class_1463afad0
#define s_142fe7690_0 class_1463afad0
#define s_142fe7a70_0 class_1463afad0
#define s_142fe7b60_0 class_1463afad0
#define s_142fe7cb0_0 class_1463afad0
#define s_142fe7190_32 class_14653e240
#define s_142fe7690_32 class_14653e240

struct class_1463afad0;
struct s_140067360_1;
struct s_1400016d0_33;
struct s_1400044d0_32;
struct s_140067360_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14001b8c0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint8_t g_149aa332c[];
extern uint8_t g_149aa3330[];
extern uint8_t g_149aa3334[];
extern uint8_t g_149aa3338[];
extern uint8_t g_149aa333c[];
extern uint8_t g_149aa3340[];
extern uint8_t g_149aa3344[];

void sub_142fe6ff0(struct s_142fe6ff0_0 *a1, struct s_142fe6ff0_1 *a2, struct s_142fe6ff0_2 *a3);
uint64_t sub_142fe7190(struct class_1463afad0 *a1, struct s_142fe7190_1 *a2, struct s_142fe7190_2 *a3);
int32_t sub_142fe7690(struct class_1463afad0 *a1, struct s_142fe7690_1 *a2, float a3);
void sub_142fe7a70(struct class_1463afad0 *a1, void *a2, void *a3, float a4);
float sub_142fe7b60(struct class_1463afad0 *a1, struct s_142fe7b60_1 *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6);
void sub_142fe7cb0(struct class_1463afad0 *a1, void *a2, void *a3);
void sub_142fe7e40(uint32_t a1);
void sub_142fe7e70(void *a1, struct s_142fe7e70_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
void sub_142fe81f0(void *a1, struct s_142fe81f0_1 *a2, void *a3, float a4, uint32_t a5, uint8_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
