#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14412ff90_0 s_14018e5b0_0
#define s_144130660_0 s_14018e5b0_0
#define s_1441306e0_0 s_14018e5b0_0
#define s_144130850_32 s_140196350_32
#define s_144130850_33 s_140196350_32
#define s_1441306e0_1 s_1402232b0_2
#define s_14412ff90_1 s_140133020_3
#define s_14412ff90_33 s_140001440_32
#define s_14412ff90_34 s_140001440_32
#define s_14412ff90_35 s_140001440_32
#define s_14412ff90_36 s_140001440_32
#define s_14412ff90_37 s_140001000_32
#define s_14412ff90_38 s_140001440_32
#define s_14412ff90_39 s_140b89fb0_0
#define s_14412ff90_40 s_140345810_32
#define s_14412ff90_42 s_14000bb80_34
#define s_14412ff90_43 s_140001440_32
#define s_14412ff90_44 s_140001440_32
#define s_14412ff90_45 s_140007210_32
#define s_14412ff90_46 s_1400019e0_34
#define s_14412ff90_47 s_14014da20_64
#define s_1441306e0_33 s_1401944e0_32
#define s_1441307f0_2 s_140365640_2
#define s_144130850_3 s_1441307f0_2

struct s_14412ff90_41 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14412ff90_41) == 80, "");
struct s_1441306e0_32 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441306e0_32) == 28, "");
#define s_14412ff90_32 class_1465fb480

struct class_1465a9c60;
struct s_140133020_3;
struct s_1402232b0_2;
struct s_140365640_2;
struct s_140365640_2;
struct s_14544bea0_1;

extern const uint8_t g_1465abd84[];
extern uint8_t g_1499faaf4;
extern uint8_t g_1499fab04;
extern uint64_t g_1499fab68;
extern uint8_t g_1499fac88[];
extern uint8_t g_1499fadd8[];

void sub_14412ff90(struct class_1465a9c60 *a1, struct s_14412ff90_1 *a2, struct s_14544bea0_1 *a3);
float sub_144130660(struct class_1465a9c60 *a1, uint8_t a2, uint64_t a3);
void sub_1441306e0(struct class_1465a9c60 *a1, struct s_1441306e0_1 *a2, uint8_t a3);
void sub_1441307f0(struct class_1465a9c60 *a1, uint32_t a2, struct s_1441307f0_2 *a3, uint64_t a4);
void sub_144130850(uint32_t a1, uint64_t a2, uint64_t a3, struct s_144130850_3 *a4);

#ifdef __cplusplus
}
#endif
