#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a6f300_0 s_14005c700_36
#define s_143a6f300_32 s_14005c700_37
#define s_143a6f300_33 s_14005d3e0_45
#define s_143a6f300_34 s_14005d3e0_47
#define s_143a6c470_0 s_1410c9e70_0
#define s_143a6c3a0_0 s_1410ca610_1
#define s_143a6c530_32 s_1410ca610_1
#define s_143a6ba30_0 s_1410ca660_0
#define s_143a6bce0_0 s_1410ca660_0
#define s_143a6bf10_0 s_1410ca660_0
#define s_143a6b460_32 s_14001a900_38
#define s_143a6b4d0_0 s_14189e190_0
#define s_143a6b4d0_1 s_140050480_35
#define s_143a6b620_34 s_140001830_35
#define s_143a6b620_35 s_140150ab0_32
#define s_143a6b620_36 s_140150ab0_32
#define s_143a6b620_37 s_140014c60_34
#define s_143a6ba10_32 s_140707720_35
#define s_143a6ba30_32 s_1405bd8b0_32
#define s_143a6bb60_0 s_143a6ba30_32
#define s_143a6ba30_33 s_1405bd8b0_32
#define s_143a6bbb0_0 s_143a6ba30_33
#define s_143a6bf10_32 s_143a6ba30_33
#define s_143a6c1a0_0 s_143a6ba30_33
#define s_143a6bbb0_32 s_140707720_35
#define s_143a6bce0_32 s_1405bd8b0_32
#define s_143a6beb0_0 s_143a6bce0_32
#define s_143a6bce0_33 s_1405bd8b0_32
#define s_143a6c1a0_32 s_140707720_35
#define s_143a6c350_0 s_140198c50_33
#define s_143a6c530_0 s_1400ff240_0
#define s_143a6e340_32 s_140bb2c30_34
#define s_143a6e340_33 s_1400778c0_32
#define s_143a6e8d0_1 s_140198c50_33
#define s_143a6ea30_0 s_140095400_0
#define s_143a6eef0_1 s_14008ace0_2
#define s_143a6eef0_2 s_14008ace0_2
#define s_143a6f300_35 s_1400044d0_32
#define s_143a6f300_36 s_140005030_32
#define s_143a6f300_37 s_140005030_32
#define s_1410ca660_0 s_140198c50_33

#define FD_SLOTS_class_146526ba0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146526ba0_vtbl { FD_SLOTS_class_146526ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146526ba0_vtbl) == 24, "");
#define FD_FIELDS_class_146526ba0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[28]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[132]; \
            uint64_t f0xb0_64; \
            uint64_t f0xb8_64; \
            uint64_t f0xc0_64; \
            uint8_t _pad_0xc8[4]; \
            uint16_t f0xcc_16; \
            uint8_t f0xce_8; \
            uint8_t _pad_0xcf[12369]; \
            uint32_t f0x3120_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[189]; \
            uint64_t f0xc5_64; \
        }; \
    };
struct class_146526ba0 { union { struct class_146526ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146526ba0 
#ifdef __cplusplus
int32_t vf1(); struct class_146526ba0 * ctor(); struct class_146526ba0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146526ba0) == 12580, "");
struct s_143a6b410_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a6b410_32) == 40, "");
struct s_143a6b460_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a6b460_0) == 12, "");
struct s_143a6b620_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a6b620_32) == 32, "");
struct s_143a6b620_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a6b620_33) == 41, "");
struct s_143a6b620_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a6b620_38) == 24, "");
struct s_143a6c530_3 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[548];
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a6c530_3) == 564, "");
struct s_143a6e8d0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a6e8d0_32) == 41, "");
#define s_143a6ba30_34 class_146628a10
#define s_143a6bf10_33 class_146628a10

struct class_146525f40;
struct class_1465261c0;
struct class_146526470;
struct class_1465264e0;
struct class_146526550;
struct class_1465267e0;
struct class_146526c30;
struct class_146526ca0;
struct s_143a6b460_0;
struct s_14189e190_0;
struct s_140050480_35;
struct s_140198c50_33;
struct s_1405bd8b0_32;
struct s_1405bd8b0_32;
struct s_140198c50_33;
struct s_1405bd8b0_32;
struct s_140198c50_33;
struct s_1405bd8b0_32;
struct s_140198c50_33;
struct s_1410ca610_1;
struct s_1410c9e70_0;
struct s_1400ff240_0;
struct s_143a6c530_3;
struct s_140198c50_33;
struct s_140095400_0;
struct s_14008ace0_2;
struct s_14008ace0_2;
struct s_14005c700_36;

extern const uint8_t g_146525f40[];
extern const uint8_t g_1465261c0[];
extern const uint8_t g_1465262a8[];
extern const uint8_t g_1465263e0[];
extern const uint8_t g_146526430[];
extern const uint8_t g_146526450[];
extern const uint8_t g_146526470[];
extern const uint8_t g_1465264c0[];
extern const uint8_t g_1465264e0[];
extern const uint8_t g_146526530[];
extern const uint8_t g_146526550[];
extern const uint8_t g_1465265a0[];
extern const uint8_t g_1465265c0[];
extern const uint8_t g_146526610[];
extern const uint8_t g_146526650[];
extern const uint8_t g_1465266a0[];
extern const uint8_t g_146526770[];
extern const uint8_t g_1465267c0[];
extern const uint8_t g_146526800[];
extern const uint8_t g_146526850[];
extern const uint8_t g_146526870[];
extern const uint8_t g_1465268c0[];
extern const uint8_t g_146526900[];
extern const uint8_t g_146526950[];
extern const uint8_t g_146526970[];
extern const uint8_t g_1465269c0[];
extern const uint8_t g_1465269e0[];
extern const uint8_t g_146526a30[];
extern const uint8_t g_146526a50[];
extern const uint8_t g_146526aa0[];
extern const uint8_t g_146526ac0[];
extern const uint8_t g_146526b10[];
extern const uint8_t g_146526b30[];
extern const uint8_t g_146526b80[];
extern const uint8_t g_146526c30[];
extern const uint8_t g_146526c80[];
extern const uint8_t g_146526ca0[];
extern uint8_t g_1491c1bc8;
extern uint64_t g_1491ccf50;
extern uint64_t g_1491ccf60;
extern uint64_t g_1491ccf70;
extern uint64_t g_1491ccf80;
extern uint64_t g_1491ccf90;
extern uint64_t g_1491ccfa0;
extern uint64_t g_1491ccfb0;
extern uint64_t g_1491ccfc0;
extern uint64_t g_1491f90c0;
extern uint8_t g_14ab652a8[];
extern uint8_t g_14ab652e8[];
extern uint8_t g_14ab65328[];

void *sub_143a6b410(uint64_t a1);
void sub_143a6b460(struct s_143a6b460_0 *a1);
void sub_143a6b480(uint16_t a1, void *a2, void *a3, uint64_t a4);
void sub_143a6b4d0(struct s_143a6b4d0_0 *a1, struct s_143a6b4d0_1 *a2);
int8_t class_146525f40__vf0(uint64_t a1, uint32_t a2);
void *class_146525f40__vf1(uint64_t a1, void *a2);
float sub_143a6ba10(void);
uint64_t sub_143a6ba30(struct s_143a6ba30_0 *a1, int32_t a2, uint32_t a3);
void *sub_143a6bb60(struct s_143a6bb60_0 *a1);
uint64_t sub_143a6bbb0(struct s_143a6bbb0_0 *a1, void *a2);
void sub_143a6bce0(struct s_143a6bce0_0 *a1, uint32_t a2);
void sub_143a6beb0(struct s_143a6beb0_0 *a1);
int32_t sub_143a6bf10(struct s_143a6bf10_0 *a1, void *a2);
void sub_143a6c1a0(struct s_143a6c1a0_0 *a1, void *a2, uint64_t a3, uint128_t a4);
void sub_143a6c350(struct s_143a6c350_0 *a1, void *a2);
void sub_143a6c3a0(struct s_143a6c3a0_0 *a1);
void sub_143a6c400(void);
void sub_143a6c470(struct s_143a6c470_0 *a1);
void sub_143a6c530(struct s_143a6c530_0 *a1, void *a2, uint32_t a3, struct s_143a6c530_3 *a4);
void sub_143a6c810(void);
uint64_t sub_143a6e340(uint64_t a1, uint8_t a2);
void sub_143a6e7e0(void *a1);
void sub_143a6e810(void *a1);
void sub_143a6e830(uint64_t a1);
int8_t sub_143a6e880(uint64_t a1);
int32_t sub_143a6e8d0(uint32_t a1, struct s_143a6e8d0_1 *a2);
void class_1465262c0__vf3(void);
void sub_143a6ea00(uint64_t a1, uint64_t a2);
void sub_143a6ea30(struct s_143a6ea30_0 *a1, void *a2, void *a3);
int8_t sub_143a6eef0(uint64_t a1, struct s_143a6eef0_1 *a2, struct s_143a6eef0_2 *a3, uint16_t a4, uint32_t a5, uint64_t a6);
uint64_t sub_143a6f2b0(void *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5);
int8_t sub_143a6f300(struct s_143a6f300_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
