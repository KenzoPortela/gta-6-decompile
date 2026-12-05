#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d6d670_0 s_1400bf940_32
#define s_141d6d670_32 s_14020a340_34
#define s_141d6d670_33 s_1401af390_1
#define s_141d6d670_34 s_1400d0d50_35
#define s_141d6d670_35 s_14055c090_35
#define s_141d6d670_36 s_140196350_32
#define s_141d6d670_37 s_140014c20_0
#define s_141d6d670_40 s_140001440_34
#define s_141d6d670_41 s_140014c20_0
#define s_141d6d670_42 s_140001440_34
#define s_141d6d670_43 s_14049e000_0
#define s_141d6d670_44 s_1400b6b80_33
#define s_141d6d670_46 s_1403f2890_34
#define s_141d6d670_47 s_14003d350_38
#define s_141d6d670_48 s_140001440_32
#define s_141d6d670_49 s_140001440_34
#define s_141d6d670_50 s_140001440_34
#define s_141d6d670_51 s_14003d350_38
#define s_141d6d670_52 s_14003d350_38
#define s_141d6d670_53 s_140001440_34
#define s_141d6d670_54 s_140a236a0_33

struct s_141d6d670_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[100];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[28];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d6d670_38) == 188, "");
struct s_141d6d670_39 {
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint8_t _pad_0x168[368];
    uint64_t f0x2d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d6d670_39) == 736, "");
struct s_141d6d670_45 {
    uint8_t _pad_0x0[50];
    uint8_t f0x32_8;
    uint8_t _pad_0x33[181];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[11];
    union { uint32_t f0xf4_32; float f0xf4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d6d670_45) == 248, "");

struct s_1400bf940_32;

extern uint32_t g_148fe3a9c;
extern uint8_t g_148fe3aa0;

void sub_141d6d670(struct s_141d6d670_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint32_t a12);

#ifdef __cplusplus
}
#endif
