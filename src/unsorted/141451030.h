#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141451400_33 s_1400016d0_33
#define s_141451960_0 s_1400016d0_33
#define s_141451a30_1 s_141451400_0
#define s_141451400_32 s_140001440_34
#define s_141451400_35 s_140069d60_32
#define s_141451400_36 s_140040480_32
#define s_141451400_37 s_140025f40_2
#define s_141451400_38 s_1401bd830_32
#define s_141451400_39 s_14001b020_1
#define s_1414518f0_33 s_140057970_32
#define s_141451960_32 s_1400bdef0_34
#define s_141451960_33 s_140003c30_33
#define s_141451a30_32 s_140001440_34

struct s_141451400_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[20];
            union { uint32_t f0x30_32; float f0x30_f32; };
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[4];
            uint8_t f0x54_8;
            uint8_t _pad_0x55[3];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[52];
            uint64_t f0x90_64;
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t f0x9c_8;
            uint8_t f0x9d_8;
            uint8_t _pad_0x9e[1];
            uint8_t f0x9f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint64_t f0x44_64;
            uint8_t _pad1_0x4c[81];
            uint16_t f0x9d_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141451400_0) == 160, "");
struct s_1414518f0_32 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
    uint16_t f0x208_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414518f0_32) == 522, "");
#define s_141451400_34 class_1463e5de0

struct s_141451400_0;
struct s_1400016d0_33;
struct s_141451400_0;

extern uint8_t g_14a9af0f0[];
extern uint8_t g_14a9af18c[];
extern uint8_t g_14a9af190[];
extern uint8_t g_14a9af22c;
extern uint8_t g_14a9af230[];
extern uint8_t g_14a9af2cc;
extern uint8_t g_14a9af2d0[];
extern uint8_t g_14a9af36c;
extern uint8_t g_14a9af370[];
extern uint8_t g_14a9af40c;
extern uint8_t g_14a9af410[];
extern uint8_t g_14a9af4ac;
extern uint8_t g_14a9af4b0[];
extern uint8_t g_14a9af54c;
extern uint8_t g_14a9af550[];
extern uint8_t g_14a9af5ec;
extern uint8_t g_14a9af5f0[];
extern uint8_t g_14a9af68c;
extern uint8_t g_14a9af690[];
extern uint8_t g_14a9af72c;
extern uint8_t g_14a9af730[];
extern uint8_t g_14a9af7cc;
extern uint8_t g_14a9af7d0[];
extern uint8_t g_14a9af86c;
extern uint8_t g_14a9af870[];
extern uint8_t g_14a9af90c;
extern uint8_t g_14a9af910[];
extern uint8_t g_14a9af9ac;
extern uint8_t g_14a9af9b0[];
extern uint8_t g_14a9afa4c;
extern uint8_t g_14a9afa50[];
extern uint8_t g_14a9afaec;
extern uint8_t g_14a9afaf0[];
extern uint8_t g_14a9afb8c;
extern uint8_t g_14a9afb90[];
extern uint8_t g_14a9afc2c;
extern uint8_t g_14a9afc30[];
extern uint8_t g_14a9afccc;
extern uint8_t g_14a9afcd0[];
extern uint8_t g_14a9afd6c;
extern uint8_t g_14a9afd70[];
extern uint8_t g_14a9afe0c;
extern uint8_t g_14a9afe10[];
extern uint8_t g_14a9afeac;
extern uint8_t g_14a9afeb0[];
extern uint8_t g_14a9aff4c;
extern uint8_t g_14a9aff50[];
extern uint8_t g_14a9affec;
extern uint8_t g_14a9afff0[];
extern uint8_t g_14a9b008c;
extern uint8_t g_14a9b0090[];
extern uint8_t g_14a9b012c;
extern uint8_t g_14a9b0130[];
extern uint8_t g_14a9b01cc;
extern uint8_t g_14a9b01d0[];
extern uint8_t g_14a9b026c;
extern uint8_t g_14a9b0270[];
extern uint8_t g_14a9b030c;
extern uint8_t g_14a9b0310[];
extern uint8_t g_14a9b03ac;
extern uint8_t g_14a9b03b0[];
extern uint8_t g_14a9b044c;
extern uint8_t g_14a9b0450[];
extern uint8_t g_14a9b04ec;
extern uint32_t g_14a9b0580;
extern uint32_t g_14a9b0584;

void sub_141451030(void);
void sub_141451400(struct s_141451400_0 *a1);
uint64_t sub_1414518e0(uint32_t a1);
uint64_t sub_1414518f0(uint32_t a1);
int8_t sub_141451960(struct s_141451960_0 *a1, void *a2, void *a3);
uint128_t sub_141451a30(void *a1, struct s_141451a30_1 *a2);

#ifdef __cplusplus
}
#endif
