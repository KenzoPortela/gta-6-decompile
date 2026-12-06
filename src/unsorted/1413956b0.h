#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413956b0_2 s_1400016d0_33
#define s_1413956b0_32 s_1400016d0_33
#define s_1413956b0_34 s_1400016d0_33
#define s_141395d00_35 s_1400016d0_33
#define s_1413965e0_36 s_1400016d0_33
#define s_141396aa0_32 s_1400016d0_33
#define s_141396bc0_1 s_1400016d0_33
#define s_141396bc0_32 s_1400016d0_33
#define s_141396bc0_33 s_1400016d0_33
#define s_141396bc0_36 s_1400016d0_33
#define s_141396e20_46 s_1400016d0_33
#define s_141397680_0 s_1400016d0_33
#define s_1413978e0_32 s_1400016d0_33
#define s_1413978e0_34 s_1400b2bd0_32
#define s_1413978e0_35 s_1400b2cf0_1
#define s_1413978e0_36 s_1400b2cf0_34
#define s_1413978e0_33 s_1400b3550_1
#define s_141396e20_45 s_140129050_34
#define s_141398610_35 s_140188120_0
#define s_141398be0_36 s_140188120_0
#define s_141398610_1 s_14023cbc0_0
#define s_141398610_0 s_1404c9010_0
#define s_141398be0_0 s_1404c9010_0
#define s_141398610_42 s_140659ab0_37
#define s_1413956b0_38 s_140014250_35
#define s_1413956b0_39 s_140216230_35
#define s_1413956b0_40 s_1402018a0_1
#define s_1413956b0_42 s_140014250_35
#define s_1413956b0_43 s_1402018a0_1
#define s_141395d00_36 s_140014250_35
#define s_141395d00_37 s_140003340_34
#define s_141395f20_33 s_140014650_34
#define s_141396220_32 s_140019090_34
#define s_141396220_33 s_140019090_34
#define s_141396220_34 s_14024c4a0_34
#define s_1413965e0_32 s_14005bce0_47
#define s_1413965e0_37 s_140014250_35
#define s_1413965e0_39 s_140003340_34
#define s_1413965e0_40 s_140003340_34
#define s_141396820_32 s_14005bce0_47
#define s_141396820_34 s_1400189b0_35
#define s_141396bc0_38 s_14081c8b0_0
#define s_141396bc0_39 s_1402018a0_1
#define s_141396bc0_40 s_140014250_35
#define s_141396bc0_41 s_140003340_34
#define s_141396bc0_42 s_1402018a0_1
#define s_141396e20_32 s_14005bce0_47
#define s_141396e20_36 s_140003340_34
#define s_141396e20_37 s_1400189b0_35
#define s_141396e20_39 s_1400189b0_35
#define s_141396e20_40 s_1402018a0_1
#define s_141396e20_41 s_1402018a0_1
#define s_141396e20_42 s_14005bce0_47
#define s_141396e20_43 s_1402018a0_1
#define s_141396e20_47 s_140014250_35
#define s_141396e20_48 s_140216230_35
#define s_141396e20_49 s_1402018a0_1
#define s_141396e20_50 s_1402018a0_1
#define s_141396e20_51 s_1402018a0_1
#define s_141396e20_52 s_14005bce0_47
#define s_141397360_16 s_14067bf30_34
#define s_141397360_32 s_14067bf30_34
#define s_141397390_32 s_1401338a0_32
#define s_1413973f0_1 s_140001440_32
#define s_141397420_32 s_140019090_34
#define s_1413978e0_40 s_14025fab0_33
#define s_1413983f0_32 s_14042a790_32
#define s_1413983f0_33 s_140a65b60_34
#define s_141398450_0 s_140151590_0
#define s_141398610_32 s_140001550_32
#define s_141398610_33 s_140001440_32
#define s_1413988f0_0 s_141398610_36
#define s_141398610_37 s_140003a10_33
#define s_1413988f0_32 s_141398610_38
#define s_141398610_41 s_1400095e0_32
#define s_141398610_43 s_140003a10_33
#define s_141398950_32 s_140001550_32
#define s_141398950_34 s_140003a10_33
#define s_141398950_35 s_140003fc0_33
#define s_141398950_36 s_14002cb00_32
#define s_141398be0_33 s_140014c20_0
#define s_141398be0_35 s_14004a9e0_33
#define s_141398d70_32 s_140019090_34

#define FD_SLOTS_class_14651e230 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14651e230_vtbl { FD_SLOTS_class_14651e230 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651e230_vtbl) == 24, "");
#define FD_FIELDS_class_14651e230 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14651e230 { union { struct class_14651e230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651e230 
#ifdef __cplusplus
struct class_14651e230 * ctor(); uint64_t vf1(struct s_140001440_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651e230) == 24, "");
struct s_1413956b0_33 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[31];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413956b0_33) == 88, "");
struct s_1413956b0_35 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413956b0_35) == 88, "");
struct s_1413956b0_36 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[87];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413956b0_36) == 144, "");
struct s_1413956b0_37 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[100];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413956b0_37) == 160, "");
struct s_141396220_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396220_35) == 24, "");
struct s_1413965e0_38 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413965e0_38) == 88, "");
struct s_141396820_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396820_33) == 32, "");
struct s_141396bc0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396bc0_34) == 176, "");
struct s_141396bc0_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[56];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396bc0_35) == 176, "");
struct s_141396e20_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396e20_34) == 32, "");
struct s_141396e20_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396e20_35) == 32, "");
struct s_141396e20_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396e20_38) == 32, "");
struct s_1413978e0_37 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[1024];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413978e0_37) == 1096, "");
struct s_1413978e0_38 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[536];
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[2];
    uint8_t f0x25e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413978e0_38) == 607, "");
struct s_1413978e0_39 {
    uint8_t _pad_0x0[512];
    union { uint32_t f0x200_32; float f0x200_f32; };
    uint8_t _pad_0x204[16];
    union { uint32_t f0x214_32; float f0x214_f32; };
    uint8_t _pad_0x218[64];
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[2];
    uint8_t f0x25e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413978e0_39) == 607, "");
struct s_141398610_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398610_36) == 16, "");
struct s_141398610_38 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398610_38) == 45, "");
struct s_141398610_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398610_39) == 16, "");
struct s_141398610_40 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398610_40) == 56, "");
struct s_141398950_33 {
    uint8_t _pad_0x0[1920];
    uint64_t f0x780_64;
    uint8_t _pad_0x788[64];
    uint32_t f0x7c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398950_33) == 1996, "");
struct s_141398be0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398be0_32) == 16, "");
struct s_141398be0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398be0_34) == 32, "");
struct s_141398e50_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398e50_0) == 26, "");
#define s_1413978e0_0 class_1461f88c0
#define s_141395e60_0 class_14633ab50
#define s_1413985b0_0 class_146377600
#define s_141395d00_32 class_14655f280
#define s_141395d00_33 class_14655f280
#define s_141395f20_0 class_14655f280
#define s_1413965e0_33 class_14655f280
#define s_1413965e0_35 class_14655f280
#define s_141395f20_32 class_1465a3000
#define s_141398450_32 class_146628a10
#define s_141395c50_32 class_14667eb80
#define s_141395e80_32 class_14667eb80
#define s_141396aa0_1 class_14667eb80
#define s_141396e20_33 class_14667eb80
#define s_1413956b0_0 class_1466cb1e0
#define s_141395c50_0 class_1466cb1e0
#define s_141395d00_0 class_1466cb1e0
#define s_141395e80_0 class_1466cb1e0
#define s_1413965e0_0 class_1466cb1e0
#define s_141396820_0 class_1466cb1e0
#define s_141396aa0_0 class_1466cb1e0
#define s_141396bc0_0 class_1466cb1e0
#define s_141396e20_0 class_1466cb1e0
#define s_141398610_34 class_1466cb1e0
#define s_141398950_0 class_1466cb1e0
#define s_1413956b0_1 class_1466cc990
#define s_1413956b0_41 class_1466cc990
#define s_141395d00_34 class_1466cc990
#define s_1413965e0_34 class_1466cc990
#define s_141396bc0_37 class_1466cc990
#define s_141396e20_44 class_1466cc990

struct class_1461f88c0;
struct class_14651e230;
struct class_1466cb1e0;
struct class_1466cc990;
struct class_146703e10;
struct s_1400016d0_33;
#define s_141395c50_0 class_1466cb1e0
struct class_1466cb1e0;
#define s_141395e60_0 class_14633ab50
struct class_14633ab50;
#define s_141395f20_0 class_14655f280
struct class_14655f280;
#define s_1413965e0_0 class_1466cb1e0
struct class_1466cb1e0;
#define s_141396820_0 class_1466cb1e0
struct class_1466cb1e0;
#define s_141396aa0_0 class_1466cb1e0
struct class_1466cb1e0;
#define s_141396aa0_1 class_14667eb80
struct class_14667eb80;
struct s_1400016d0_33;
#define s_141396e20_0 class_1466cb1e0
struct class_1466cb1e0;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_140151590_0;
#define s_1413985b0_0 class_146377600
struct class_146377600;
struct s_14023cbc0_0;
struct s_141398610_36;
#define s_141398950_0 class_1466cb1e0
struct class_1466cb1e0;
struct s_141398e50_0;

extern const uint8_t g_1463792f0[];
extern const uint8_t g_1466cb620[];
extern const uint8_t g_1466e2744[];
extern const uint8_t g_146706f60[];
extern uint32_t g_1498fb044;
extern uint32_t g_1498fb048;
extern uint32_t g_1498fb04c;
extern uint32_t g_14ab5d1c0;
extern uint32_t g_14ab5d1c4;
extern uint8_t g_14ab5d1c8[];

void sub_1413956b0(struct class_1466cb1e0 *a1, struct class_1466cc990 *a2, struct s_1413956b0_2 *a3);
uint128_t sub_141395c50(struct s_141395c50_0 *a1, uint128_t a2, float a3);
void sub_141395d00(struct class_1466cb1e0 *a1, uint128_t a2);
void sub_141395e60(struct s_141395e60_0 *a1, uint128_t a2);
uint128_t sub_141395e80(struct class_1466cb1e0 *a1, uint128_t a2);
int8_t sub_141395f20(struct s_141395f20_0 *a1, float a2, float a3);
void *sub_141396220(uint32_t a1, uint32_t a2, uint8_t a3);
void sub_1413965e0(struct s_1413965e0_0 *a1, uint128_t a2, uint8_t a3);
void sub_141396820(struct s_141396820_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint32_t a12, uint8_t a13, uint32_t a14, uint32_t a15);
void sub_141396aa0(struct s_141396aa0_0 *a1, struct s_141396aa0_1 *a2);
void sub_141396bc0(struct class_1466cb1e0 *a1, struct s_141396bc0_1 *a2, uint32_t a3, uint8_t a4);
void sub_141396e20(struct s_141396e20_0 *a1, uint64_t a2, uint128_t a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint8_t a12, uint32_t a13, uint32_t a14);
void sub_141397360(uint32_t a1);
void *sub_141397390(uint32_t a1);
uint64_t sub_141397420(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
void sub_141397590(uint32_t a1);
void sub_1413975b0(struct s_141397680_0 *a1);
void *sub_1413975d0(uint32_t a1);
void sub_141397680(struct s_141397680_0 *a1);
void sub_1413978e0(struct class_1461f88c0 *a1);
uint64_t sub_1413983f0(uint32_t a1);
uint64_t sub_141398450(struct s_141398450_0 *a1, uint32_t a2, struct s_1413985b0_0 *a3);
void sub_1413985b0(struct s_1413985b0_0 *a1);
int32_t sub_1413988f0(struct s_1413988f0_0 *a1, uint32_t a2);
void sub_141398950(struct s_141398950_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint8_t a10);
void *sub_141398d70(uint32_t a1, uint32_t a2);
void sub_141398e50(struct s_141398e50_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint32_t a6, uint32_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
