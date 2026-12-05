#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141680ec0_0 s_140a584c0_0
#define s_141681010_0 s_140a584c0_0
#define s_141681430_32 s_140a584c0_0
#define s_14168a2c0_33 s_140a584c0_0
#define s_14168a860_32 s_140a584c0_0
#define s_14168a910_33 s_140a584c0_0
#define s_141680ec0_1 s_1413a56a0_1
#define s_1416849b0_36 s_1413a5a30_2
#define s_141686510_33 s_1413a5a30_2
#define s_1416810d0_0 s_141625190_32
#define s_1416819d0_1 s_141625190_32
#define s_141683320_3 s_141625190_32
#define s_1416849b0_1 s_141625190_32
#define s_141686510_2 s_141625190_32
#define s_141687a60_3 s_141625190_32
#define s_141688630_1 s_141625190_32
#define s_141688ed0_0 s_141625190_32
#define s_141680ec0_32 s_140596da0_50
#define s_141680ec0_33 s_140007340_32
#define s_1416810a0_1 s_1400065c0_32
#define s_1416810d0_32 s_1400189b0_35
#define s_1416810d0_34 s_140003340_34
#define s_1416810d0_35 s_1400189b0_35
#define s_1416812b0_32 s_1400189b0_35
#define s_1416819d0_0 s_1416812b0_34
#define s_141683320_0 s_1416812b0_34
#define s_141681430_33 s_140283d30_33
#define s_141681470_2 s_1401a1ca0_37
#define s_141681960_1 s_140005030_32
#define s_1416819d0_3 s_1401a2420_33
#define s_1416819d0_32 s_140040480_0
#define s_141683230_0 s_1402fbe40_32
#define s_1416849b0_3 s_141683de0_0
#define s_141686510_0 s_141683de0_0
#define s_1416874a0_0 s_141683de0_0
#define s_141687a60_0 s_141683de0_0
#define s_141686380_0 s_1416849b0_0
#define s_1416849b0_32 s_140001550_32
#define s_1416849b0_33 s_140005030_32
#define s_1416849b0_34 s_1400189b0_35
#define s_1416849b0_35 s_140003a10_33
#define s_1416849b0_37 s_140003a10_33
#define s_1416849b0_38 s_140108a20_32
#define s_1416849b0_39 s_140005030_32
#define s_141686330_2 s_140005030_32
#define s_141686380_32 s_1400189b0_35
#define s_141686510_32 s_140005030_32
#define s_141687a60_32 s_140005030_32
#define s_141687a60_33 s_1400fabc0_1
#define s_141687a60_34 s_1400fabc0_1
#define s_1416889c0_32 s_14001b020_1
#define s_141689280_32 s_1400f9050_37
#define s_14168a860_0 s_14168a2c0_1
#define s_14168a2c0_32 s_140001550_32
#define s_14168a2c0_36 s_140003a10_33
#define s_14168a2c0_37 s_14003aff0_32
#define s_14168a2c0_38 s_1401432d0_34
#define s_14168a860_33 s_14168a2c0_39
#define s_14168a2c0_40 s_140004850_16
#define s_14168a860_34 s_1400fabc0_1
#define s_14168a910_1 s_14000cce0_38
#define s_14168a910_32 s_140001550_32
#define s_14168a910_34 s_14004d130_33
#define s_14168a910_35 s_140003a10_33
#define s_14168a910_36 s_140040480_0
#define s_14168a910_38 s_1401432d0_34
#define s_14168a910_41 s_140004850_16
#define s_14168a910_42 s_14000c2f0_34

struct s_1416810d0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[188];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416810d0_33) == 216, "");
struct s_1416812b0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[124];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416812b0_33) == 216, "");
struct s_1416812b0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[32];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            uint8_t _pad_0x60[24];
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            uint64_t f0x80_64;
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint8_t _pad_0x8c[4];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            uint8_t _pad_0x98[12];
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            uint8_t _pad_0xa8[4];
            uint64_t f0xac_64;
            uint8_t _pad_0xb4[32];
            uint32_t f0xd4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416812b0_34) == 216, "");
struct s_141681470_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[28];
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            uint8_t _pad_0x60[16];
            union { uint32_t f0x70_32; float f0x70_f32; };
            uint32_t f0x74_32;
            uint8_t _pad_0x78[16];
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint8_t _pad_0x8c[72];
            uint32_t f0xd4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint64_t f0x88_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681470_0) == 216, "");
struct s_141681470_1 {
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[72];
    uint8_t f0xe4_8;
    uint8_t _pad_0xe5[103];
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681470_1) == 336, "");
struct s_141683de0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[8];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[24];
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint32_t f0x7c_32;
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[20];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint64_t f0xac_64;
    uint8_t _pad_0xb4[32];
    uint8_t f0xd4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141683de0_0) == 213, "");
struct s_141683de0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[28];
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[220];
            uint8_t f0x14c_8;
            uint8_t _pad_0x14d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[332];
            uint32_t f0x14c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141683de0_32) == 336, "");
struct s_1416849b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[32];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint8_t _pad_0x68[48];
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[68];
            uint32_t f0xe4_32;
            uint8_t _pad_0xe8[8];
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint8_t _pad_0x108[28];
            uint64_t f0x124_64;
            uint8_t _pad_0x12c[8];
            uint32_t f0x134_32;
            uint8_t _pad_0x138[4];
            uint32_t f0x13c_32;
            union { uint32_t f0x140_32; float f0x140_f32; };
            uint32_t f0x144_32;
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[308];
            uint64_t f0x134_64;
            uint8_t _pad1_0x13c[17];
            uint8_t f0x14d_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416849b0_0) == 336, "");
struct s_1416849b0_2 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[104];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint8_t _pad_0x108[52];
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    uint8_t _pad_0x140[12];
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416849b0_2) == 336, "");
struct s_141686380_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[124];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686380_33) == 216, "");
struct s_141689280_0 {
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[7];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[7];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141689280_0) == 168, "");
struct s_141689280_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141689280_1) == 72, "");
struct s_14168a2c0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168a2c0_1) == 57, "");
struct s_14168a2c0_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[148];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[151];
    uint8_t f0x17f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168a2c0_34) == 384, "");
struct s_14168a2c0_35 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[220];
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168a2c0_35) == 336, "");
struct s_14168a2c0_39 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[128];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168a2c0_39) == 256, "");
struct s_14168a910_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168a910_0) == 57, "");
struct s_14168a910_37 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[28];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[180];
    uint64_t f0x124_64;
    uint64_t f0x12c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168a910_37) == 308, "");
struct s_14168a910_39 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[128];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168a910_39) == 248, "");
struct s_14168a910_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168a910_40) == 40, "");

struct class_14669b930;
struct s_140a584c0_0;
struct s_1413a56a0_1;
struct s_140a584c0_0;
struct s_1400065c0_32;
struct s_141625190_32;
struct s_141681470_0;
struct s_141681470_1;
struct s_1401a1ca0_37;
struct s_140005030_32;
struct s_1416812b0_34;
struct s_141625190_32;
struct s_1401a2420_33;
struct s_1402fbe40_32;
struct s_1416812b0_34;
struct s_141625190_32;
struct s_141683de0_0;
struct s_1416849b0_0;
struct s_141625190_32;
struct s_1416849b0_2;
struct s_141683de0_0;
struct s_140005030_32;
struct s_1416849b0_0;
struct s_141683de0_0;
struct s_141625190_32;
struct s_141683de0_0;
struct s_141683de0_0;
struct s_141625190_32;
struct s_141625190_32;
struct s_141625190_32;
struct s_141689280_0;
struct s_141689280_1;
struct s_14168a2c0_1;
struct s_14168a2c0_1;
struct s_14168a910_0;
struct s_14000cce0_38;

extern const uint8_t g_1465e8f30[];

uint64_t sub_141680ec0(struct s_141680ec0_0 *a1, struct s_141680ec0_1 *a2, void *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
uint64_t sub_141681010(struct s_141681010_0 *a1, uint64_t a2, struct class_14669b930 *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint8_t a10, uint64_t a11);
void sub_1416810a0(uint64_t a1, struct s_1416810a0_1 *a2);
void sub_1416810d0(struct s_1416810d0_0 *a1, struct s_1416849b0_2 *a2, struct s_141681470_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint64_t a11);
void sub_1416812b0(struct s_1416819d0_1 *a1, void *a2, struct s_1416819d0_3 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10);
int8_t class_1465eaf10__vf12(uint64_t a1, void *a2);
void sub_141681470(struct s_141681470_0 *a1, struct s_141681470_1 *a2, struct s_141681470_2 *a3);
uint128_t sub_141681870(void *a1, void *a2, void *a3);
void sub_1416818a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
uint128_t sub_141681900(void *a1, float a2, float a3, void *a4);
void sub_141681960(void *a1, struct s_141681960_1 *a2, void *a3, void *a4, uint64_t a5);
uint64_t sub_1416819d0(struct s_1416819d0_0 *a1, struct s_1416819d0_1 *a2, void *a3, struct s_1416819d0_3 *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10);
void sub_141683230(struct s_141683230_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8);
void *sub_141683320(struct s_141683320_0 *a1, void *a2, void *a3, struct s_141683320_3 *a4, uint64_t a5, uint8_t a6, uint64_t a7);
void sub_141683de0(struct s_141683de0_0 *a1, void *a2, uint8_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9);
uint128_t sub_141684990(void *a1, void *a2);
void sub_1416849b0(struct s_1416849b0_0 *a1, struct s_1416849b0_1 *a2, struct s_1416849b0_2 *a3, struct s_1416849b0_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
uint128_t sub_141686280(void *a1, void *a2, void *a3);
void sub_141686290(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_141686330(void *a1, void *a2, struct s_141686330_2 *a3, void *a4, uint64_t a5);
void sub_141686380(struct s_141686380_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10);
void sub_141686510(struct s_141686510_0 *a1, void *a2, struct s_141686510_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11);
uint128_t sub_1416873e0(void *a1, void *a2, void *a3);
uint128_t sub_141687440(void *a1, void *a2);
void sub_1416874a0(struct s_1416874a0_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
uint128_t sub_141687800(void *a1, void *a2, uint128_t a3);
uint128_t sub_141687830(void *a1, float a2, void *a3);
uint128_t sub_141687860(void *a1, void *a2, void *a3);
uint128_t sub_141687880(void *a1, void *a2, uint128_t a3, uint128_t a4);
uint128_t sub_1416878b0(void *a1, float a2, float a3, void *a4);
uint128_t sub_141687900(void *a1, void *a2, void *a3, void *a4);
uint128_t sub_141687930(void *a1, void *a2, float a3);
uint128_t sub_141687a40(void *a1, void *a2);
void sub_141687a60(struct s_141687a60_0 *a1, uint64_t a2, void *a3, struct s_141687a60_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
int8_t sub_141688630(void *a1, struct s_141688630_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
int8_t sub_1416889c0(void *a1, struct s_141688ed0_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void *sub_141688e90(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_141688ed0(struct s_141688ed0_0 *a1, float a2, float a3, uint64_t a4);
void sub_141688f80(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
int32_t sub_141688fe0(void *a1, uint32_t a2, void *a3);
int32_t sub_141689280(struct s_141689280_0 *a1, struct s_141689280_1 *a2, void *a3);
uint128_t sub_14168a220(void *a1, void *a2, void *a3);
uint128_t sub_14168a270(void *a1, void *a2, void *a3);
uint64_t class_1465eb060__vf12(uint64_t a1, struct s_14168a2c0_1 *a2);
int8_t sub_14168a860(struct s_14168a860_0 *a1);
int8_t sub_14168a910(struct s_14168a910_0 *a1, struct s_14168a910_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
