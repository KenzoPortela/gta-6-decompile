#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141556c10_33 s_1400016d0_33
#define s_141556c10_34 s_1400016d0_33
#define s_141557050_0 s_1400016d0_33
#define s_141557260_32 s_1400016d0_33
#define s_141557480_0 s_1400016d0_33
#define s_1415578c0_0 s_1400016d0_33
#define s_1415579f0_32 s_1400016d0_33
#define s_141557ee0_34 s_1400016d0_33
#define s_141558340_32 s_1400016d0_33
#define s_141558340_34 s_1400016d0_33
#define s_141556c10_32 s_140001440_34
#define s_141556e50_32 s_1400668b0_32
#define s_141557050_32 s_1402da0c0_54
#define s_141557050_35 s_14007f130_32
#define s_141557260_33 s_140001440_34
#define s_141557260_35 s_140050480_35
#define s_141557260_37 s_14014da20_52
#define s_141557480_32 s_14091ab80_33
#define s_141557480_34 s_1402772f0_35
#define s_1415579f0_33 s_140001440_34
#define s_141557bc0_33 s_1400095e0_35
#define s_141557c70_32 s_140001440_34
#define s_141557d00_32 s_140001440_34
#define s_141557d00_33 s_140001440_34
#define s_141557dc0_32 s_140001440_34
#define s_141557dc0_33 s_140001440_34
#define s_141557dc0_34 s_140d660f0_32
#define s_141557ee0_32 s_140001440_34
#define s_141557ee0_33 s_140350e60_32
#define s_141558340_38 s_141557ee0_33
#define s_141557ee0_37 s_140443a80_46
#define s_141557ee0_43 s_1400095a0_32
#define s_141557ee0_46 s_140039400_35
#define s_141558340_33 s_140001440_34
#define s_141558340_35 s_140001440_34
#define s_141558340_36 s_14000bb80_34
#define s_141558340_37 s_1400065c0_32
#define s_141558340_39 s_140001440_34
#define s_140217560_1 s_1400016d0_33
#define s_140217560_2 s_1400016d0_33
#define s_140217870_0 s_1400016d0_33
#define s_140217870_1 s_1400016d0_33
#define s_14096c770_1 s_1400016d0_33

struct s_141557050_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557050_33) == 24, "");
struct s_141557260_34 {
    uint8_t _pad_0x0[1248];
    uint32_t f0x4e0_32;
    uint8_t _pad_0x4e4[108];
    uint8_t f0x550_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557260_34) == 1361, "");
struct s_141557260_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[210];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557260_36) == 251, "");
struct s_141557480_33 {
    uint8_t _pad_0x0[1400];
    uint64_t f0x578_64;
    uint8_t _pad_0x580[112];
    uint32_t f0x5f0_32;
    uint8_t _pad_0x5f4[364];
    uint32_t f0x760_32;
    uint8_t _pad_0x764[4];
    uint64_t f0x768_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557480_33) == 1904, "");
struct s_1415578c0_32 {
    uint8_t _pad_0x0[1248];
    uint32_t f0x4e0_32;
    uint8_t _pad_0x4e4[148];
    uint64_t f0x578_64;
    uint8_t _pad_0x580[112];
    uint32_t f0x5f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415578c0_32) == 1524, "");
struct s_1415579f0_34 {
    uint8_t _pad_0x0[1888];
    uint32_t f0x760_32;
    uint8_t _pad_0x764[4];
    uint64_t f0x768_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415579f0_34) == 1904, "");
struct s_141557bc0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557bc0_32) == 24, "");
struct s_141557ee0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t _pad_0x32[106];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[32];
    uint16_t f0xc0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_35) == 194, "");
struct s_141557ee0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_36) == 48, "");
struct s_141557ee0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_38) == 92, "");
struct s_141557ee0_39 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_39) == 40, "");
struct s_141557ee0_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_40) == 156, "");
struct s_141557ee0_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[48];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_41) == 92, "");
struct s_141557ee0_42 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[87];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_42) == 156, "");
struct s_141557ee0_44 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_44) == 16, "");
struct s_141557ee0_45 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_45) == 40, "");
#define s_141556c10_0 class_1463ca1c0
#define s_141557260_0 class_1463ca1c0
#define s_1415579f0_0 class_1463ca1c0
#define s_141557c70_0 class_1463ca1c0
#define s_141557dc0_0 class_1463ca1c0
#define s_141556c10_35 class_1463e5de0
#define s_141557050_34 class_1463e5de0
#define s_141557ee0_0 class_146663950
#define s_141558340_0 class_146663950

struct class_146663950;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_149e41de8;
extern uint32_t g_14a9518e8;
extern uint32_t g_14a9518ec;
extern uint32_t g_14a95197c;

int32_t sub_141556c10(struct class_146663950 *a1);
int8_t sub_141556e50(void *a1, struct s_14096c770_1 *a2, uint32_t a3);
int32_t sub_141557050(struct s_141557050_0 *a1, uint32_t a2);
int32_t sub_141557260(struct class_146663950 *a1);
int8_t sub_141557410(uint32_t a1);
int8_t sub_141557430(struct s_140217560_1 *a1, struct s_140217560_2 *a2, uint32_t a3);
int32_t sub_141557480(struct s_141557480_0 *a1, uint32_t a2);
int32_t sub_1415578c0(struct s_1415578c0_0 *a1);
int8_t sub_141557920(uint64_t a1, void *a2, uint32_t a3);
int32_t sub_1415579f0(struct class_146663950 *a1);
int8_t sub_141557bc0(struct s_140217870_1 *a1, struct s_140217870_0 *a2, uint32_t a3, uint32_t a4);
int8_t sub_141557bf0(uint32_t a1, void *a2, uint32_t a3);
uint64_t sub_141557c70(struct class_146663950 *a1);
int32_t sub_141557d00(uint32_t a1, uint32_t a2);
int32_t sub_141557dc0(struct class_146663950 *a1);
int32_t sub_141557ee0(struct class_146663950 *a1);
int32_t sub_141558340(struct class_146663950 *a1);

#ifdef __cplusplus
}
#endif
