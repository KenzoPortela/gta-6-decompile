#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1402d5460.h"
#define s_141748520_32 s_1400016d0_33
#define s_141748830_32 s_1400016d0_33
#define s_1417489c0_32 s_1400016d0_33
#define s_1417489c0_38 s_14002ca80_1
#define s_1417489c0_40 s_14002eb40_35
#define s_1417489c0_39 s_140038650_32
#define s_141747600_33 s_14001b020_1
#define s_141747600_34 s_140158c60_2
#define s_141747730_0 s_14004cb50_0
#define s_141747790_33 s_14004cba0_33
#define s_141747790_34 s_14001b020_1
#define s_1417477e0_32 s_140001550_32
#define s_1417477e0_33 s_140003a10_33
#define s_1417477e0_34 s_140003fc0_33
#define s_141747870_33 s_140106fd0_42
#define s_141747870_36 s_14004a9e0_33
#define s_141747f60_0 s_140091450_36
#define s_141748520_33 s_140003340_34
#define s_141748520_34 s_140049ac0_32
#define s_141748520_35 s_14004a9e0_33
#define s_141748520_36 s_1400682f0_33
#define s_141748520_39 s_1400bfa50_0
#define s_141748830_35 s_140049ac0_32
#define s_141748830_37 s_14013b300_32
#define s_1417489c0_34 s_141748830_34
#define s_1417489c0_36 s_140007340_32
#define s_1417489c0_41 s_140004330_32
#define s_1417489c0_42 s_140004330_32
#define s_1417489c0_43 s_140004330_32

#define FD_SLOTS_class_1461f7e00 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_1461f7e00_vtbl { FD_SLOTS_class_1461f7e00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f7e00_vtbl) == 176, "");
#define FD_SLOTS_class_1461f7eb0 FD_SLOTS_class_1461f8110 \
    fn_t vf22;
struct class_1461f7eb0_vtbl { FD_SLOTS_class_1461f7eb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f7eb0_vtbl) == 184, "");
#define FD_SLOTS_class_1461f81c0 FD_SLOTS_class_1461f8110
struct class_1461f81c0_vtbl { FD_SLOTS_class_1461f81c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f81c0_vtbl) == 176, "");
#define FD_SLOTS_class_1461f8270 FD_SLOTS_class_1461f8110
struct class_1461f8270_vtbl { FD_SLOTS_class_1461f8270 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f8270_vtbl) == 176, "");
#define FD_SLOTS_class_1461f8b90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22;
struct class_1461f8b90_vtbl { FD_SLOTS_class_1461f8b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f8b90_vtbl) == 184, "");
#define FD_FIELDS_class_1461f7e00 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t f0x1a_8; \
            uint8_t _pad_0x1b[1]; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[12]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint32_t f0x58_32; \
            uint8_t f0x5c_8; \
            uint8_t _pad_0x5d[3]; \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            uint8_t _pad_0x64[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint16_t f0x18_16; \
            uint8_t _pad1_0x1a[38]; \
            uint64_t f0x40_64; \
        }; \
    };
struct class_1461f7e00 { union { struct class_1461f7e00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f7e00 
#ifdef __cplusplus
int32_t sub_1425066d0(); int32_t vf11(int32_t a2, void *a3); int8_t vf9(); struct class_1461f7e00 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); struct class_1461f7e00 * deleting_dtor(uint32_t a2); void dtor(); void sub_142506050(float a2); void sub_1425073a0(); void vf10(uint32_t a2); void vf12(struct s_140005030_32 *a2); void vf15(); void vf16(); void vf7(uint128_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f7e00) == 104, "");
#define FD_FIELDS_class_1461f7eb0 FD_FIELDS_class_1461f8110 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[16]; \
            uint32_t f0x4c_32; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint8_t _pad_0x58[8]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[16]; \
            uint32_t f0x74_32; \
            uint8_t _pad_0x78[8]; \
            uint64_t f0x80_64; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[20]; \
            union { uint32_t f0xa0_32; float f0xa0_f32; }; \
            union { uint32_t f0xa4_32; float f0xa4_f32; }; \
            uint8_t f0xa8_8; \
            uint8_t f0xa9_8; \
            uint8_t f0xaa_8; \
            uint8_t f0xab_8; \
            uint8_t f0xac_8; \
            uint8_t _pad_0xad[3]; \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[4]; \
            union { uint32_t f0xb8_32; float f0xb8_f32; }; \
            uint8_t _pad_0xbc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[36]; \
            uint64_t f0x50_64; \
            uint8_t _pad1_0x58[48]; \
            uint64_t f0x88_64; \
            uint8_t _pad1_0x90[24]; \
            uint16_t f0xa8_16; \
        }; \
    };
struct class_1461f7eb0 { union { struct class_1461f7eb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f7eb0 
#ifdef __cplusplus
int8_t vf9(); struct class_1461f7eb0 * ctor(uint32_t a2, uint32_t a3); struct class_1461f7eb0 * deleting_dtor(uint32_t a2); void vf2(); void vf22(struct s_1400016d0_33 *a2); void vf4(); void vf5(struct s_1401936f0_32 *a2); void vf7(uint128_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f7eb0) == 192, "");
#define FD_FIELDS_class_1461f81c0 FD_FIELDS_class_1461f8110 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[16]; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
        }; \
    };
struct class_1461f81c0 { union { struct class_1461f81c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f81c0 
#ifdef __cplusplus
struct class_1461f81c0 * ctor(uint32_t a2, uint32_t a3); void vf1(uint128_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f81c0) == 64, "");
#define FD_FIELDS_class_1461f8270 FD_FIELDS_class_1461f8110 \
    uint8_t _pad_0x2c[4]; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_1461f8270 { union { struct class_1461f8270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f8270 
#ifdef __cplusplus
struct class_1461f8270 * ctor(uint32_t a2, uint32_t a3); void vf1(uint128_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f8270) == 64, "");
#define FD_FIELDS_class_1461f8b90 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64;  \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    union { uint32_t f0x1c_32; float f0x1c_f32; }; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3];
struct class_1461f8b90 { union { struct class_1461f8b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f8b90 
#ifdef __cplusplus
struct class_1461f8b90 * ctor(); uint64_t vf22();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f8b90) == 40, "");
struct s_141747790_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141747790_0) == 16, "");
struct s_141747790_32 {
    uint8_t _pad_0x0[1576];
    uint64_t f0x628_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141747790_32) == 1584, "");
struct s_141747870_32 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[774];
    uint8_t f0x406_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141747870_32) == 1031, "");
struct s_141747870_34 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[426];
    uint16_t f0x216_16;
    uint8_t _pad_0x218[2];
    uint16_t f0x21a_16;
    uint8_t _pad_0x21c[6];
    uint16_t f0x222_16;
    uint16_t f0x224_16;
    uint8_t _pad_0x226[28];
    uint16_t f0x242_16;
    uint16_t f0x244_16;
    uint8_t _pad_0x246[8];
    uint16_t f0x24e_16;
    uint16_t f0x250_16;
    uint8_t _pad_0x252[4];
    uint16_t f0x256_16;
    uint16_t f0x258_16;
    uint16_t f0x25a_16;
    uint16_t f0x25c_16;
    uint8_t _pad_0x25e[30];
    uint16_t f0x27c_16;
    uint16_t f0x27e_16;
    uint8_t _pad_0x280[474];
    uint16_t f0x45a_16;
    uint16_t f0x45c_16;
    uint16_t f0x45e_16;
    uint16_t f0x460_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141747870_34) == 1122, "");
struct s_141747870_35 {
    uint8_t _pad_0x0[534];
    uint16_t f0x216_16;
    uint8_t _pad_0x218[2];
    uint16_t f0x21a_16;
    uint8_t _pad_0x21c[6];
    uint16_t f0x222_16;
    uint16_t f0x224_16;
    uint8_t _pad_0x226[28];
    uint16_t f0x242_16;
    uint16_t f0x244_16;
    uint8_t _pad_0x246[8];
    uint16_t f0x24e_16;
    uint16_t f0x250_16;
    uint8_t _pad_0x252[4];
    uint16_t f0x256_16;
    uint16_t f0x258_16;
    uint16_t f0x25a_16;
    uint16_t f0x25c_16;
    uint8_t _pad_0x25e[30];
    uint16_t f0x27c_16;
    uint16_t f0x27e_16;
    uint8_t _pad_0x280[474];
    uint16_t f0x45a_16;
    uint16_t f0x45c_16;
    uint16_t f0x45e_16;
    uint16_t f0x460_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141747870_35) == 1122, "");
struct s_141748400_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[56];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141748400_32) == 65, "");
struct s_141748400_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[36];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141748400_33) == 45, "");
struct s_141748520_37 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[1];
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141748520_37) == 42, "");
struct s_141748520_38 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141748520_38) == 376, "");
struct s_141748830_34 {
    uint8_t _pad_0x0[534];
    uint16_t f0x216_16;
    uint8_t _pad_0x218[4];
    uint16_t f0x21c_16;
    uint16_t f0x21e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141748830_34) == 544, "");
struct s_141748830_36 {
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[20];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141748830_36) == 108, "");
struct s_1417489c0_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417489c0_35) == 32, "");
#define s_141747ef0_1 class_1461f7c90
#define s_1417482c0_0 class_1461f7d50
#define s_141748830_0 class_1461f7d50
#define s_1417489c0_0 class_1461f7d50
#define s_141748520_0 class_1461f8040
#define s_141747f80_0 class_1461f8ae0
#define s_1417489c0_37 class_146208640
#define s_141747f80_32 class_1462e6510
#define s_141747f80_33 class_1463e5de0
#define s_141748830_33 class_1463e5de0
#define s_1417489c0_33 class_1463e5de0
#define s_141747730_2 class_146544870
#define s_141747870_0 class_146544870
#define s_141747ef0_0 class_146544870
#define s_141747600_32 class_146628a10

struct class_1461f7c90;
struct class_1461f7d50;
struct class_1461f8110;
struct class_1461f8a30;
struct class_1461f8ae0;
struct class_146544870;
struct s_14004cb50_0;
#define s_141747730_2 class_146544870
struct class_146544870;
struct s_141747790_0;
#define s_141747ef0_1 class_1461f7c90
struct class_1461f7c90;
struct s_140091450_36;
#define s_1417482c0_0 class_1461f7d50
struct class_1461f7d50;
#define s_141748520_0 class_1461f8040
struct class_1461f8040;
#define s_1417489c0_0 class_1461f7d50
struct class_1461f7d50;

extern const uint8_t g_1461f7c90[];
extern const uint8_t g_1461f8a30[];
extern const uint8_t g_1461f8ae0[];
extern const uint8_t g_146544870[];

uint64_t sub_141747600(void *a1, uint64_t a2, uint32_t a3, struct class_146544870 *a4);
void sub_141747730(struct s_141747730_0 *a1, uint64_t a2, struct s_141747730_2 *a3);
void sub_141747790(struct s_141747790_0 *a1, uint64_t a2);
void sub_141747f60(struct s_141747f60_0 *a1);
void sub_1417482c0(struct s_1417482c0_0 *a1, uint64_t a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7);
void sub_141748520(struct s_141748520_0 *a1);
void sub_141748830(struct class_1461f7d50 *a1);
void sub_1417489c0(struct s_1417489c0_0 *a1);

#ifdef __cplusplus
}
#endif
