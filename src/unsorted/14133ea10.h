#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413407e0_1 s_14133ea40_1
#define s_141340990_1 s_14133ea40_1
#define s_141340990_2 s_14133ea40_1
#define s_141341a50_1 s_14133ea40_1
#define s_141341a50_2 s_14133ea40_1
#define s_141343060_0 s_14133ea40_1
#define s_14133ea40_32 s_14001de10_33
#define s_14133ea40_33 s_140060340_1
#define s_141340020_0 s_140003730_35
#define s_141340450_32 s_140006c10_32
#define s_141340490_0 s_140006c10_32
#define s_141340510_0 s_14125a400_1
#define s_141340990_33 s_140060340_1
#define s_141341680_33 s_14001bdc0_34
#define s_141341a50_33 s_140060340_1
#define s_141341a50_34 s_14001de10_33
#define s_141341a50_35 s_14001de10_33
#define s_141341a50_36 s_14007c4d0_32
#define s_141342c90_0 s_140045f20_0
#define s_141342d30_0 s_140003c30_33
#define s_141342d70_1 s_140003c30_33
#define s_141342d70_32 s_1400095a0_32
#define s_141342d70_35 s_140039400_35
#define s_141343060_2 s_14007c4d0_32
#define s_141343350_1 s_1403bc1c0_2

#define FD_SLOTS_class_1465e2220 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465e2220_vtbl { FD_SLOTS_class_1465e2220 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2220_vtbl) == 32, "");
#define FD_FIELDS_class_1465e2220 \
    uint8_t _pad_0x8[40]; \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint32_t f0x40_32; \
    uint8_t f0x44_8;
struct class_1465e2220 { union { struct class_1465e2220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e2220 
#ifdef __cplusplus
struct class_1465e2220 * ctor(uint32_t a2, uint64_t a3, uint64_t a4); struct class_1465e2220 * deleting_dtor(uint32_t a2); uint128_t sub_141340060(uint32_t a2, uint64_t a3, uint64_t a4); uint128_t sub_141340090(); void * vf1(void *a2); void * vf2(void *a2); void * vf3(void *a2, void *a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2220) == 69, "");
struct s_14133ea40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[768];
            uint64_t f0x300_64;
            uint8_t _pad_0x308[20];
            uint32_t f0x31c_32;
            union { uint32_t f0x320_32; float f0x320_f32; };
            uint64_t f0x324_64;
            uint32_t f0x32c_32;
            uint8_t _pad_0x330[4];
            uint32_t f0x334_32;
            uint8_t f0x338_8;
            uint8_t _pad_0x339[3];
            uint8_t f0x33c_8;
            uint8_t _pad_0x33d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[828];
            uint32_t f0x33c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133ea40_0) == 832, "");
struct s_14133ea40_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[72];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133ea40_1) == 101, "");
struct s_141341680_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141341680_32) == 24, "");
struct s_141342d70_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141342d70_33) == 16, "");
struct s_141342d70_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141342d70_34) == 40, "");
#define s_141340060_0 class_1465e2220
#define s_141340090_0 class_1465e2220
#define s_1413407e0_32 class_146696f80
#define s_1413407e0_33 class_146696f80
#define s_141340990_32 class_146696f80
#define s_141341a50_32 class_146696f80
#define s_141343060_32 class_146696f80
#define s_141343060_33 class_146696f80
#define s_141340990_0 class_146699020
#define s_141341a50_0 class_146699020
#define s_141341a50_37 class_146699020

struct class_1465e2220;
struct class_146696f80;
struct class_146698b60;
struct class_146699e40;
struct s_14133ea40_0;
struct s_14133ea40_1;
struct s_140003730_35;
struct s_140006c10_32;
struct s_14125a400_1;
struct s_14133ea40_1;
struct s_14133ea40_1;
struct s_14133ea40_1;
struct s_14133ea40_1;
struct s_14133ea40_1;
struct s_140045f20_0;
struct s_140003c30_33;
struct s_140003c30_33;
struct s_14133ea40_1;
struct s_14007c4d0_32;
struct s_1403bc1c0_2;

extern const uint8_t g_14617bcf8[];
extern const uint8_t g_1465e2220[];

void sub_14133ea10(struct s_14133ea40_0 *a1, struct s_14133ea40_1 *a2, void *a3, uint64_t a4);
void sub_14133ea40(struct s_14133ea40_0 *a1, struct s_14133ea40_1 *a2, void *a3, void *a4, uint64_t a5);
int8_t sub_141340020(struct s_141340020_0 *a1);
uint128_t sub_1413400e0(void *a1, void *a2);
uint128_t sub_141340230(void *a1, void *a2);
int32_t sub_141340490(struct s_141340490_0 *a1, uint64_t a2, void *a3);
void sub_141340510(struct s_141340510_0 *a1);
uint64_t sub_1413407e0(void *a1, struct s_1413407e0_1 *a2);
uint128_t sub_141340930(void *a1, void *a2, void *a3);
int32_t sub_141340990(struct class_146699e40 *a1, struct s_141340990_1 *a2, struct s_141340990_2 *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7);
void *sub_141341670(uint64_t a1, void *a2);
int32_t sub_1413417e0(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
int8_t sub_1413419c0(void *a1, void *a2, void *a3);
void sub_141342c90(struct s_141342c90_0 *a1, struct s_141342d30_0 *a2);
uint64_t sub_141342d00(void *a1, uint64_t a2, void *a3);
void sub_141342d30(struct s_141342d30_0 *a1, void *a2);
struct s_141342d70_1 *sub_141342d70(void *a1, struct s_141342d70_1 *a2, void *a3);
void sub_141343060(struct s_141343060_0 *a1, void *a2, struct s_141343060_2 *a3, void *a4, uint64_t a5, uint64_t a6);
uint128_t sub_141343350(void *a1, struct s_141343350_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
