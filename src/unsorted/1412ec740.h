#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412ec800_0 s_14036ec40_0
#define s_1412eca50_0 s_14036ec40_0
#define s_1412ec800_32 s_14039dc10_41
#define s_1412eca50_32 s_14039dc10_41
#define s_1412ee8c0_0 s_140a584c0_0
#define s_1412eed20_0 s_140a584c0_0
#define s_1412ef1b0_0 s_140a584c0_0
#define s_1412ec740_33 s_1412bbba0_33
#define s_1412ec800_33 s_140283d30_16
#define s_1412ec800_34 s_140a58920_34
#define s_1412ec800_35 s_140a58920_34
#define s_1412ec800_36 s_140166af0_45
#define s_1412ec800_38 s_14039dc10_71
#define s_1412ec800_39 s_14039dc10_72
#define s_1412eca50_36 s_14001de10_33
#define s_1412eca50_37 s_140c159a0_38
#define s_1412eca50_39 s_14001de10_33
#define s_1412eca50_40 s_14001bfc0_32
#define s_1412eca50_43 s_140057970_32
#define s_1412eca50_44 s_1401432d0_34
#define s_1412eca50_46 s_14001de10_33
#define s_1412eca50_48 s_14001de10_33
#define s_1412eca50_49 s_14001bfc0_32
#define s_1412eca50_51 s_14001de10_33
#define s_1412eca50_53 s_14001de10_33
#define s_1412eca50_55 s_14001de10_33
#define s_1412eca50_56 s_14001bfc0_32
#define s_1412eca50_57 s_14001bfc0_32
#define s_1412eca50_58 s_14001bfc0_32
#define s_1412eca50_59 s_140003fc0_36
#define s_1412ee8c0_33 s_1401a2420_33
#define s_1412ee8c0_34 s_140064f50_34
#define s_1412ee8c0_35 s_140064f50_34
#define s_1412ef000_32 s_1401037d0_1
#define s_1412ef1b0_32 s_1401037d0_1
#define s_1412ef870_33 s_140096f50_37
#define s_1412ef870_34 s_140218410_32
#define s_1412ef870_37 s_140d0d810_41
#define s_1412ef870_38 s_140218410_32
#define s_1412ef870_40 s_1403097b0_32
#define s_1412ef870_41 s_140d0d810_41
#define s_1412f07c0_0 s_1412ef870_42
#define s_1412f07c0_1 s_1412ef870_42
#define s_1412ef870_44 s_140829800_32
#define s_1412ef870_46 s_1401432d0_34
#define s_1412ef870_48 s_140829800_32
#define s_1412ef870_50 s_14001de10_33
#define s_1412ef870_51 s_1400095e0_32

#define FD_SLOTS_class_1465e2470 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465e2470_vtbl { FD_SLOTS_class_1465e2470 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2470_vtbl) == 40, "");
#define FD_FIELDS_class_1465e2470 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[7]; \
            uint64_t f0x40_64;  \
            uint16_t f0x48_16; \
            uint16_t f0x4a_16; \
            uint8_t _pad_0x4c[4]; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[7]; \
            uint64_t f0x58_64;  \
            uint16_t f0x60_16; \
            uint16_t f0x62_16; \
            uint8_t _pad_0x64[4]; \
            uint8_t f0x68_8; \
            uint8_t _pad_0x69[7]; \
            uint64_t f0x70_64; \
            uint16_t f0x78_16; \
            uint16_t f0x7a_16; \
            uint8_t _pad_0x7c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[20]; \
            uint32_t f0x30_32; \
            uint8_t _pad1_0x34[20]; \
            uint32_t f0x48_32; \
            uint8_t _pad1_0x4c[20]; \
            uint32_t f0x60_32; \
            uint8_t _pad1_0x64[20]; \
            uint32_t f0x78_32; \
        }; \
    };
struct class_1465e2470 { union { struct class_1465e2470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e2470 
#ifdef __cplusplus
struct class_1465e2470 * ctor(); struct class_1465e2470 * deleting_dtor(uint32_t a2); void dtor(); void sub_145bad120(); void sub_145bad120(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2470) == 128, "");
struct s_1412ec740_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ec740_0) == 48, "");
struct s_1412ec740_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ec740_32) == 64, "");
struct s_1412ec800_40 {
    uint8_t _pad_0x0[164];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[152];
    union { uint32_t f0x140_32; float f0x140_f32; };
    uint8_t _pad_0x144[28];
    union { uint32_t f0x160_32; float f0x160_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ec800_40) == 356, "");
struct s_1412eca50_33 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint8_t _pad_0x108[68];
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412eca50_33) == 336, "");
struct s_1412eca50_35 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412eca50_35) == 15160, "");
struct s_1412eca50_38 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412eca50_38) == 15160, "");
struct s_1412eca50_41 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412eca50_41) == 74, "");
struct s_1412eca50_45 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412eca50_45) == 15160, "");
struct s_1412eca50_47 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412eca50_47) == 15160, "");
struct s_1412eca50_50 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412eca50_50) == 15160, "");
struct s_1412eca50_52 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412eca50_52) == 15160, "");
struct s_1412eca50_54 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412eca50_54) == 15160, "");
struct s_1412ee8c0_32 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[116];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[100];
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ee8c0_32) == 336, "");
struct s_1412ef870_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ef870_32) == 64, "");
struct s_1412ef870_35 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ef870_35) == 152, "");
struct s_1412ef870_36 {
    uint8_t _pad_0x0[664];
    uint32_t f0x298_32;
    uint32_t f0x29c_32;
    uint8_t _pad_0x2a0[376];
    union { uint32_t f0x418_32; float f0x418_f32; };
    uint8_t _pad_0x41c[232];
    uint32_t f0x504_32;
    uint8_t _pad_0x508[644];
    uint32_t f0x78c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ef870_36) == 1936, "");
struct s_1412ef870_39 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ef870_39) == 56, "");
struct s_1412ef870_42 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint64_t f0x14_64;
            uint64_t f0x1c_64;
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint8_t _pad_0x28[4];
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint64_t f0x24_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ef870_42) == 48, "");
struct s_1412ef870_43 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ef870_43) == 56, "");
struct s_1412ef870_45 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[128];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[60];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ef870_45) == 320, "");
struct s_1412ef870_47 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ef870_47) == 56, "");
struct s_1412ef870_49 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ef870_49) == 15160, "");
#define s_1412ec800_37 class_146696f80
#define s_1412eca50_34 class_146696f80
#define s_1412eca50_42 class_1466978a0
#define s_1412ec800_1 class_146699020
#define s_1412eca50_1 class_146699020
#define s_1412ef870_2 class_1466a2700

struct class_1466998a0;
struct class_1466a2700;
struct s_1412ec740_0;
struct s_14036ec40_0;
struct s_14036ec40_0;
struct s_140a584c0_0;
struct s_140a584c0_0;
struct s_140a584c0_0;
struct s_1412ef870_42;
struct s_1412ef870_42;

extern const uint8_t g_14669b8f0[];
extern const uint8_t g_14669b910[];
extern const uint8_t g_14669b930[];
extern const uint8_t g_1466a2700[];
extern uint8_t g_149fee3e0;
extern uint64_t g_149fee3e8;
extern uint8_t g_149fee408[];
extern uint64_t g_149fee410;

void sub_1412ec740(struct s_1412ec740_0 *a1);
void sub_1412ec7d0(struct s_1412ec800_0 *a1, struct class_1466998a0 *a2);
void sub_1412ec800(struct s_1412ec800_0 *a1, struct class_1466998a0 *a2);
void sub_1412eca50(struct s_1412eca50_0 *a1, struct class_1466998a0 *a2);
void sub_1412ee850(void *a1, void *a2, void *a3, void *a4);
void sub_1412ee8c0(struct s_1412ee8c0_0 *a1, void *a2, uint32_t a3, uint128_t a4);
uint64_t sub_1412eed00(struct s_1412eed20_0 *a1, uint32_t a2);
uint64_t sub_1412eed10(struct s_1412eed20_0 *a1, uint32_t a2);
void *sub_1412eed20(struct s_1412eed20_0 *a1, uint32_t a2);
uint128_t sub_1412eed40(void *a1, uint128_t a2, void *a3, uint128_t a4, uint8_t a5, uint32_t a6, uint8_t a7);
float sub_1412eeeb0(float a1, float a2, float a3, uint8_t a4);
void sub_1412ef000(struct s_1412eed20_0 *a1, void *a2, uint32_t a3, uint128_t a4);
void sub_1412ef1b0(struct s_1412ef1b0_0 *a1, void *a2, uint32_t a3, float a4, uint64_t a5);
void sub_1412ef3a0(void *a1, void *a2, void *a3, void *a4);
void sub_1412ef5c0(void *a1, void *a2, void *a3, void *a4);
void sub_1412ef870(uint64_t a1, struct class_1466998a0 *a2, struct class_1466a2700 *a3);
int8_t sub_1412f07c0(struct s_1412f07c0_0 *a1, struct s_1412f07c0_1 *a2);

#ifdef __cplusplus
}
#endif
