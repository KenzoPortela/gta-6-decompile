#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441a9810_0 s_141ca1a30_33
#define s_1441a9210_0 s_140003340_34
#define s_1441a9240_32 s_1402ad380_34
#define s_1441a9240_33 s_140607520_0
#define s_1441a9810_32 s_140001440_34
#define s_1441a9990_32 s_140001550_32
#define s_1441a9990_33 s_1400fb5b0_0
#define s_1441a9990_36 s_140003a10_33
#define s_1441a9990_37 s_140003fc0_33
#define s_1441a9e50_0 s_140003340_34
#define s_1441a9f30_16 s_1400b1370_33
#define s_1441a9f30_32 s_140001550_32
#define s_1441a9f30_33 s_140003a10_33
#define s_1441a9f30_34 s_140003fc0_33
#define s_1441a9fb0_1 s_1400b1370_33
#define s_1441a9fb0_32 s_140001550_32
#define s_1441a9fb0_33 s_140003a10_33
#define s_1441a9fb0_34 s_140003fc0_33
#define s_1441aa0f0_1 s_1420b56c0_16
#define s_1441aa0f0_32 s_140001550_32
#define s_1441aa0f0_33 s_140003a10_33
#define s_1441aa0f0_34 s_140003fc0_33
#define s_1441aa1f0_32 s_140001550_32
#define s_1441aa1f0_33 s_140003a10_33
#define s_1441aa1f0_34 s_140003fc0_33
#define s_1441aa1f0_35 s_140003a10_33
#define s_1441aa1f0_36 s_140003a10_33
#define s_141031d30_0 s_140068c00_35

#define FD_SLOTS_class_1465b4750 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1465b4750_vtbl { FD_SLOTS_class_1465b4750 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b4750_vtbl) == 112, "");
#define FD_SLOTS_class_1465b46e0 FD_SLOTS_class_1465b4750
struct class_1465b46e0_vtbl { FD_SLOTS_class_1465b46e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b46e0_vtbl) == 112, "");
#define FD_FIELDS_class_1465b4750 \
    uint64_t f0x8_64;
struct class_1465b4750 { union { struct class_1465b4750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b4750 
#ifdef __cplusplus
struct class_1465b4750 * ctor(uint64_t a2); uint64_t vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b4750) == 16, "");
#define FD_FIELDS_class_1465b46e0 FD_FIELDS_class_1465b4750
struct class_1465b46e0 { union { struct class_1465b46e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b46e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b46e0) == 16, "");
struct s_1441a9240_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[2];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[12];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[2];
    uint16_t f0x82_16;
    uint8_t _pad_0x84[20];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[120];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[2];
    uint16_t f0x13a_16;
    uint8_t _pad_0x13c[164];
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint64_t f0x1e8_64;
    uint8_t _pad_0x1f0[160];
    uint32_t f0x290_32;
    uint32_t f0x294_32;
    uint64_t f0x298_64;
    uint8_t _pad_0x2a0[160];
    uint32_t f0x340_32;
    uint32_t f0x344_32;
    uint64_t f0x348_64;
    uint8_t _pad_0x350[21920];
    uint32_t f0x58f0_32;
    uint32_t f0x58f4_32;
    uint64_t f0x58f8_64;
    uint32_t f0x5900_32;
    uint32_t f0x5904_32;
    uint64_t f0x5908_64;
    uint8_t _pad_0x5910[8];
    uint64_t f0x5918_64;
    uint64_t f0x5920_64;
    uint8_t _pad_0x5928[272];
    uint32_t f0x5a38_32;
    uint32_t f0x5a3c_32;
    uint64_t f0x5a40_64;
    uint8_t _pad_0x5a48[48];
    uint64_t f0x5a78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441a9240_0) == 23168, "");
struct s_1441a9240_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441a9240_34) == 24, "");
struct s_1441a9650_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[648];
            uint64_t f0x310_64;
            uint8_t _pad_0x318[648];
            uint64_t f0x5a0_64;
            uint8_t _pad_0x5a8[648];
            uint64_t f0x830_64;
            uint8_t _pad_0x838[4264];
            uint64_t f0x18e0_64;
            uint8_t _pad_0x18e8[4344];
            uint32_t f0x29e0_32;
            uint32_t f0x29e4_32;
            uint64_t f0x29e8_64;
            uint8_t _pad_0x29f0[64];
            uint64_t f0x2a30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[132];
            uint32_t f0x84_32;
            uint8_t _pad1_0x88[652];
            uint32_t f0x314_32;
            uint8_t _pad1_0x318[652];
            uint32_t f0x5a4_32;
            uint8_t _pad1_0x5a8[652];
            uint32_t f0x834_32;
            uint8_t _pad1_0x838[4268];
            uint32_t f0x18e4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441a9650_0) == 10808, "");
struct s_1441a98b0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441a98b0_0) == 69, "");
struct s_1441a9990_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441a9990_34) == 24, "");
struct s_1441a9990_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441a9990_35) == 24, "");
struct s_1441a9990_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441a9990_38) == 24, "");
struct s_1441a9ba0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441a9ba0_1) == 16, "");
struct s_1441a9c60_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[24];
            uint16_t f0x30_16;
            uint8_t f0x32_8;
            uint32_t f0x33_32;
            uint8_t _pad_0x37[9];
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[54];
            uint32_t f0x36_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441a9c60_0) == 72, "");
struct s_1441a9cb0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441a9cb0_1) == 16, "");
struct s_1441a9d10_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441a9d10_0) == 56, "");
struct s_1441aa030_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441aa030_1) == 24, "");
#define s_1441aa1f0_0 class_1465ed910
#define s_1441aa450_32 class_146628a10

struct class_14659e650;
struct class_1465b24b0;
struct class_1465b46e0;
struct class_1465b4750;
struct class_1465ed910;
struct s_1407b3230_0;
struct s_140068c00_35;
struct s_141ebf1a0_0;
struct s_1420b5670_0;
struct s_140003340_34;
struct s_1441a9240_0;
struct s_1441a9650_0;
struct s_141ca1a30_33;
struct s_1441a98b0_0;
struct s_1441a9ba0_1;
struct s_1441a9c60_0;
struct s_1441a9cb0_1;
struct s_1441a9d10_0;
struct s_140003340_34;
struct s_1400b1370_33;
struct s_1400b1370_33;
struct s_1441aa030_1;
struct s_1420b56c0_16;
struct s_1458955a0_0;

extern const uint8_t g_1465b46e0[];
extern const uint8_t g_1465b4750[];
extern uint64_t g_146cafe98;
extern uint64_t g_146cb0068;
extern uint64_t g_146cb0290;
extern uint64_t g_146cb03a0;
extern uint64_t g_146cb04f0;
extern uint64_t g_146cb0660;
extern uint64_t g_146cb0700;
extern uint64_t g_146cb0850;
extern uint64_t g_146cb0aa0;
extern uint64_t g_146cb0b78;
extern uint64_t g_146cb0c18;
extern uint64_t g_146cb0f58;
extern uint64_t g_146cb1050;
extern uint64_t g_146cb10d8;
extern uint64_t g_146cb1420;
extern uint64_t g_146cb1750;
extern uint64_t g_146cb1c50;
extern uint8_t g_1499fee28[];
extern uint64_t g_1499fee30;
extern uint64_t g_1499fee80;
extern uint32_t g_1499fee90;
extern uint32_t g_1499feea0;
extern uint32_t g_14a9453a0;

void sub_1441a8fb0(void);
void sub_1441a8ff0(void);
void sub_1441a9030(void);
struct class_1465b46e0 *sub_1441a9170(uint64_t a1, uint64_t a2);
void sub_1441a91b0(void);
struct class_14659e650 *sub_1441a91c0(void);
struct s_1441a9210_0 *sub_1441a91d0(void);
void sub_1441a9200(uint64_t a1, struct s_1441a9210_0 *a2);
struct s_1441a9210_0 *sub_1441a9210(struct s_1441a9210_0 *a1);
void sub_1441a9240(struct s_1441a9240_0 *a1);
void sub_1441a9650(struct s_1441a9650_0 *a1);
void sub_1441a9810(struct s_1441a9810_0 *a1);
struct s_1441a98b0_0 *sub_1441a98b0(struct s_1441a98b0_0 *a1);
struct class_14659e650 *sub_1441a98e0(void);
struct s_141ebf1a0_0 *sub_1441a98f0(void);
void sub_1441a9920(uint64_t a1, struct s_141ebf1a0_0 *a2);
void sub_1441a9930(uint64_t a1, struct s_1441a9240_0 *a2);
struct class_14659e650 *sub_1441a9940(void);
void sub_1441a9950(uint64_t a1, struct s_1458955a0_0 *a2);
struct class_14659e650 *sub_1441a9960(void);
struct class_14659e650 *sub_1441a9b90(void);
void sub_1441a9ba0(uint64_t a1, struct s_1441a9ba0_1 *a2);
struct class_14659e650 *sub_1441a9c00(void);
struct s_1441a9c60_0 *sub_1441a9c10(void);
void sub_1441a9c40(uint64_t a1, struct s_1441a9c60_0 *a2);
void sub_1441a9c50(uint64_t a1, struct s_1420b5670_0 *a2);
struct s_1441a9c60_0 *sub_1441a9c60(struct s_1441a9c60_0 *a1);
struct class_14659e650 *sub_1441a9c90(void);
struct class_14659e650 *sub_1441a9ca0(void);
void sub_1441a9cb0(uint64_t a1, struct s_1441a9cb0_1 *a2);
void sub_1441a9d10(struct s_1441a9d10_0 *a1);
struct class_14659e650 *sub_1441a9d80(void);
void *sub_1441a9d90(void);
void sub_1441a9dc0(uint64_t a1, void *a2);
void sub_1441a9dd0(uint64_t a1, struct s_1441a9d10_0 *a2);
void *sub_1441a9de0(void *a1);
struct class_14659e650 *sub_1441a9e00(void);
struct s_1441a9e50_0 *sub_1441a9e10(void);
void sub_1441a9e40(uint64_t a1, struct s_1441a9e50_0 *a2);
struct s_1441a9e50_0 *sub_1441a9e50(struct s_1441a9e50_0 *a1);
struct class_14659e650 *sub_1441a9e70(void);
struct class_1465b24b0 *sub_1441a9e80(void);
int8_t class_1465b24b0__vf0(uint64_t a1, uint32_t a2);
void *class_1465b24b0__vf1(uint64_t a1, void *a2);
struct class_14659e650 *class_1465b24b0__vf5(void);
struct class_1465ed910 *sub_1441a9ef0(void);
struct class_14659e650 *sub_1441a9f20(void);
struct s_1441a9f30_16 *sub_1441a9f30(void);
void sub_1441a9fb0(uint64_t a1, struct s_1441a9fb0_1 *a2);
struct class_14659e650 *sub_1441aa020(void);
void sub_1441aa030(uint64_t a1, struct s_1441aa030_1 *a2);
struct class_14659e650 *sub_1441aa090(void);
struct s_141031d30_0 *sub_1441aa0a0(void);
void sub_1441aa0d0(uint64_t a1, struct s_1407b3230_0 *a2);
struct class_14659e650 *sub_1441aa0e0(void);
void sub_1441aa0f0(uint64_t a1, struct s_1441aa0f0_1 *a2);
struct class_14659e650 *sub_1441aa180(void);
uint128_t sub_1441aa190(uint128_t a1, void *a2);
void sub_1441aa3e0(void);
void *sub_1441aa450(void);
int8_t sub_1441aa4f0(uint32_t a1);
void sub_1441aa580(void *a1, uint32_t a2, uint64_t a3, uint64_t a4);
int8_t sub_1441aa5b0(uint64_t a1);

#ifdef __cplusplus
}
#endif
