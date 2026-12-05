#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142780f70_0 s_1400016d0_33
#define s_142780fe0_0 s_1400016d0_33
#define s_142781020_0 s_1400016d0_33
#define s_142781080_0 s_1400016d0_33
#define s_1427816d0_32 s_1400016d0_33
#define s_142783050_0 s_1400016d0_33
#define s_142783d10_32 s_1400016d0_33
#define s_142784a60_32 s_1400016d0_33
#define s_142784b40_0 s_1400016d0_33
#define s_142786200_0 s_1400016d0_33
#define s_142786260_0 s_1400016d0_33
#define s_1427863a0_0 s_1400016d0_33
#define s_1427816d0_34 s_14002fc40_0
#define s_142783d10_33 s_14002fc40_0
#define s_142780d00_0 s_1402b7250_1
#define s_142786500_0 s_14081c390_0
#define s_142780ef0_0 s_141081720_0
#define s_1427816d0_0 s_141081720_0
#define s_1427836e0_0 s_141081720_0
#define s_142783d10_0 s_141081720_0
#define s_1427840d0_0 s_141081720_0
#define s_1427843a0_0 s_141081720_0
#define s_1427843b0_0 s_141081720_0
#define s_1427845a0_0 s_141081720_0
#define s_142784660_0 s_141081720_0
#define s_142784a60_0 s_141081720_0
#define s_1427862c0_0 s_141b9c450_0
#define s_1427862e0_0 s_141b9c450_0
#define s_142786360_0 s_141b9c450_0
#define s_142780d00_32 s_140003340_34
#define s_142780f70_32 s_1403e7e90_32
#define s_1427816d0_33 s_1400535c0_34
#define s_1427816d0_35 s_140001440_32
#define s_1427816d0_36 s_140003340_34
#define s_142783050_1 s_1400eb5c0_0
#define s_142783050_32 s_140003340_34
#define s_142783d10_34 s_140003340_34
#define s_142783d10_35 s_140003340_34
#define s_142783d10_36 s_140003340_34
#define s_142783d10_37 s_140003340_34
#define s_142783d10_38 s_140003340_34
#define s_142784360_0 s_1412e1060_0
#define s_142784390_0 s_1412e1060_0
#define s_1427843b0_1 s_1400044d0_32
#define s_142784660_32 s_1400dd220_37
#define s_142784660_33 s_14000bb80_34
#define s_142784b80_0 s_14010ff10_33
#define s_142784b80_32 s_140001440_34
#define s_142784b80_33 s_141ae2df0_16
#define s_142784b80_34 s_140001440_34
#define s_142784b80_35 s_140001440_34
#define s_142784b80_36 s_140001440_34
#define s_142784d80_0 s_1409ef5a0_0
#define s_142784d80_1 s_1409ef5a0_0
#define s_142784da0_33 s_1400095a0_32
#define s_142784da0_36 s_140039400_35
#define s_142784e70_0 s_1410847d0_37
#define s_142784eb0_0 s_1410847d0_37
#define s_142784f20_0 s_140c60ff0_0
#define s_142784f20_32 s_1400095a0_32
#define s_142784f20_34 s_140316d80_32
#define s_142785b10_32 s_141993580_32
#define s_142785c50_33 s_140026960_0
#define s_142785c50_34 s_140026960_0
#define s_142785c50_35 s_14000b830_32
#define s_142785d20_33 s_140001550_33
#define s_142785da0_32 s_1400262f0_0
#define s_142785e20_33 s_140003730_35
#define s_142785f30_32 s_140025f40_2
#define s_142786200_32 s_140082b10_32
#define s_142786200_33 s_140060340_1
#define s_142786200_34 s_140014c20_0
#define s_142786200_35 s_1418f83e0_32
#define s_142786260_32 s_140082b10_32
#define s_142786260_33 s_140060340_1
#define s_142786260_34 s_1400df830_33
#define s_142786260_35 s_1402713e0_1
#define s_1427862e0_32 s_140082b10_32
#define s_1427862e0_33 s_140060340_1
#define s_1427862e0_34 s_14008ace0_0
#define s_1427863a0_32 s_14005b270_35
#define s_142786520_0 s_140094bc0_1
#define s_142786520_33 s_14121c9b0_33
#define s_1427865c0_0 s_140094bc0_1
#define s_1427865c0_33 s_14121c9b0_33
#define s_1450caf90_0 s_1400016d0_33

struct s_142780ec0_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142780ec0_0) == 100, "");
struct s_142780f70_33 {
    uint8_t _pad_0x0[1528];
    uint64_t f0x5f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142780f70_33) == 1536, "");
struct s_1427812a0_2 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint64_t f0x44_64;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427812a0_2) == 92, "");
struct s_1427831f0_3 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427831f0_3) == 96, "");
struct s_142783d10_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[12];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint32_t f0x60_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142783d10_1) == 100, "");
struct s_142784320_0 {
    uint8_t _pad_0x0[4528];
    uint32_t f0x11b0_32;
    uint32_t f0x11b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142784320_0) == 4536, "");
struct s_142784340_0 {
    uint8_t _pad_0x0[4528];
    uint64_t f0x11b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142784340_0) == 4536, "");
struct s_142784660_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142784660_1) == 37, "");
struct s_142784660_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142784660_34) == 24, "");
struct s_142784da0_32 {
    uint8_t _pad_0x0[1608];
    union { uint32_t f0x648_32; float f0x648_f32; };
    uint8_t _pad_0x64c[52];
    uint64_t f0x680_64;
    uint64_t f0x688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142784da0_32) == 1680, "");
struct s_142784da0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142784da0_34) == 16, "");
struct s_142784da0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142784da0_35) == 40, "");
struct s_142784f20_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142784f20_33) == 80, "");
struct s_142784fc0_0 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[32];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[56];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[60];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[60];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[60];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[60];
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[60];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[60];
    uint32_t f0x1fc_32;
    uint8_t _pad_0x200[60];
    uint32_t f0x23c_32;
    uint8_t _pad_0x240[60];
    uint32_t f0x27c_32;
    uint8_t _pad_0x280[60];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[60];
    uint32_t f0x2fc_32;
    uint8_t _pad_0x300[60];
    uint32_t f0x33c_32;
    uint8_t _pad_0x340[60];
    uint32_t f0x37c_32;
    uint8_t _pad_0x380[60];
    uint32_t f0x3bc_32;
    uint8_t _pad_0x3c0[60];
    uint32_t f0x3fc_32;
    uint8_t _pad_0x400[60];
    uint32_t f0x43c_32;
    uint8_t _pad_0x440[60];
    uint32_t f0x47c_32;
    uint8_t _pad_0x480[60];
    uint32_t f0x4bc_32;
    uint8_t _pad_0x4c0[60];
    uint32_t f0x4fc_32;
    uint8_t _pad_0x500[60];
    uint32_t f0x53c_32;
    uint8_t _pad_0x540[60];
    uint32_t f0x57c_32;
    uint8_t _pad_0x580[60];
    uint32_t f0x5bc_32;
    uint8_t _pad_0x5c0[60];
    uint32_t f0x5fc_32;
    uint8_t _pad_0x600[60];
    uint32_t f0x63c_32;
    uint8_t _pad_0x640[60];
    uint32_t f0x67c_32;
    uint8_t _pad_0x680[60];
    uint32_t f0x6bc_32;
    uint8_t _pad_0x6c0[60];
    uint32_t f0x6fc_32;
    uint8_t _pad_0x700[60];
    uint32_t f0x73c_32;
    uint8_t _pad_0x740[60];
    uint32_t f0x77c_32;
    uint8_t _pad_0x780[60];
    uint32_t f0x7bc_32;
    uint8_t _pad_0x7c0[60];
    uint32_t f0x7fc_32;
    uint8_t _pad_0x800[60];
    uint32_t f0x83c_32;
    uint8_t _pad_0x840[60];
    uint32_t f0x87c_32;
    uint8_t _pad_0x880[60];
    uint32_t f0x8bc_32;
    uint8_t _pad_0x8c0[60];
    uint32_t f0x8fc_32;
    uint8_t _pad_0x900[60];
    uint32_t f0x93c_32;
    uint8_t _pad_0x940[60];
    uint32_t f0x97c_32;
    uint8_t _pad_0x980[60];
    uint32_t f0x9bc_32;
    uint8_t _pad_0x9c0[60];
    uint32_t f0x9fc_32;
    uint8_t _pad_0xa00[60];
    uint32_t f0xa3c_32;
    uint8_t _pad_0xa40[60];
    uint32_t f0xa7c_32;
    uint8_t _pad_0xa80[60];
    uint32_t f0xabc_32;
    uint8_t _pad_0xac0[60];
    uint32_t f0xafc_32;
    uint8_t _pad_0xb00[60];
    uint32_t f0xb3c_32;
    uint8_t _pad_0xb40[60];
    uint32_t f0xb7c_32;
    uint8_t _pad_0xb80[60];
    uint32_t f0xbbc_32;
    uint8_t _pad_0xbc0[60];
    uint32_t f0xbfc_32;
    uint8_t _pad_0xc00[60];
    uint32_t f0xc3c_32;
    uint8_t _pad_0xc40[60];
    uint32_t f0xc7c_32;
    uint8_t _pad_0xc80[60];
    uint32_t f0xcbc_32;
    uint8_t _pad_0xcc0[60];
    uint32_t f0xcfc_32;
    uint8_t _pad_0xd00[60];
    uint32_t f0xd3c_32;
    uint8_t _pad_0xd40[60];
    uint32_t f0xd7c_32;
    uint8_t _pad_0xd80[60];
    uint32_t f0xdbc_32;
    uint8_t _pad_0xdc0[60];
    uint32_t f0xdfc_32;
    uint8_t _pad_0xe00[60];
    uint32_t f0xe3c_32;
    uint8_t _pad_0xe40[60];
    uint32_t f0xe7c_32;
    uint8_t _pad_0xe80[60];
    uint32_t f0xebc_32;
    uint8_t _pad_0xec0[60];
    uint32_t f0xefc_32;
    uint8_t _pad_0xf00[60];
    uint32_t f0xf3c_32;
    uint8_t _pad_0xf40[60];
    uint32_t f0xf7c_32;
    uint8_t _pad_0xf80[60];
    uint32_t f0xfbc_32;
    uint8_t _pad_0xfc0[60];
    uint32_t f0xffc_32;
    uint8_t _pad_0x1000[288];
    uint32_t f0x1120_32;
    uint32_t f0x1124_32;
    union { uint32_t f0x1128_32; float f0x1128_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142784fc0_0) == 4396, "");
struct s_142785c50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142785c50_0) == 18, "");
struct s_142785c50_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142785c50_1) == 40, "");
struct s_142785c50_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142785c50_32) == 16, "");
struct s_142785d20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142785d20_0) == 18, "");
struct s_142785d20_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142785d20_32) == 16, "");
struct s_142785da0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142785da0_0) == 18, "");
struct s_142785e20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142785e20_0) == 18, "");
struct s_142785e20_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142785e20_32) == 16, "");
struct s_142785f30_0 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[39];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[28];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142785f30_0) == 104, "");
struct s_142786520_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142786520_32) == 1096, "");
struct s_1427865c0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427865c0_32) == 1096, "");
#define s_142780d00_33 class_1463245e0

struct class_1463da560;
struct class_1466731a0;
struct s_1402b7250_1;
struct s_142780ec0_0;
struct s_141081720_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1427812a0_2;
struct s_141081720_0;
struct s_1400016d0_33;
struct s_1400eb5c0_0;
struct s_1427831f0_3;
struct s_141081720_0;
struct s_141081720_0;
struct s_142783d10_1;
struct s_141081720_0;
struct s_142784320_0;
struct s_142784340_0;
struct s_1412e1060_0;
struct s_1412e1060_0;
struct s_141081720_0;
struct s_141081720_0;
struct s_1400044d0_32;
struct s_141081720_0;
struct s_141081720_0;
struct s_142784660_1;
struct s_141081720_0;
struct s_1400016d0_33;
struct s_14010ff10_33;
struct s_1409ef5a0_0;
struct s_1409ef5a0_0;
struct s_1410847d0_37;
struct s_1410847d0_37;
struct s_140c60ff0_0;
struct s_142784fc0_0;
struct s_142785c50_0;
struct s_142785c50_1;
struct s_142785d20_0;
struct s_142785da0_0;
struct s_142785e20_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_141b9c450_0;
struct s_141b9c450_0;
struct s_141b9c450_0;
struct s_1400016d0_33;
struct s_14081c390_0;
struct s_140094bc0_1;
struct s_140094bc0_1;
#define s_144ff9ef0_0 class_1464029b0
struct class_1464029b0;
struct s_1400016d0_33;

extern const uint8_t g_146161f68[];
extern const uint8_t g_1462eb440[];
extern uint64_t g_147894cf0;
extern uint32_t g_147894d7c;
extern uint32_t g_147894d80;
extern uint8_t g_147894d88[];
extern uint32_t g_147894dcc;
extern uint8_t g_147894dd8[];

void sub_142780d00(struct s_142780d00_0 *a1, void *a2, uint128_t a3, uint128_t a4);
struct s_142780ec0_0 *sub_142780ec0(struct s_142780ec0_0 *a1);
__regs_t sub_142780ef0(struct s_142780ef0_0 *a1);
int8_t sub_142780f70(struct s_142780f70_0 *a1);
int8_t sub_142780fe0(struct s_142780fe0_0 *a1);
int8_t sub_142781020(struct s_142781020_0 *a1);
int8_t sub_142781080(struct s_142781080_0 *a1);
void sub_1427810e0(void *a1, void *a2, void *a3, void *a4);
int8_t sub_1427812a0(void *a1, void *a2, struct s_1427812a0_2 *a3);
int8_t sub_1427816d0(struct s_1427816d0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5);
void sub_142783050(struct s_142783050_0 *a1, struct s_142783050_1 *a2);
void sub_1427831f0(void *a1, void *a2, void *a3, struct s_1427831f0_3 *a4);
void sub_1427836e0(struct s_1427836e0_0 *a1, void *a2, void *a3, uint128_t a4);
void sub_142783a00(void *a1, void *a2, void *a3, float a4, uint32_t a5, uint64_t a6);
void sub_142783d10(struct s_142783d10_0 *a1, struct s_142783d10_1 *a2);
int8_t sub_1427840d0(struct s_1427840d0_0 *a1, uint128_t a2, void *a3, void *a4, uint64_t a5);
void sub_142784320(struct s_142784320_0 *a1, float a2, float a3);
uint128_t sub_142784340(struct s_142784340_0 *a1);
uint128_t sub_142784360(struct s_142784360_0 *a1, uint128_t a2);
void sub_142784390(struct s_142784390_0 *a1);
void sub_1427843a0(struct s_1427843a0_0 *a1);
void sub_1427843b0(struct s_1427843b0_0 *a1, struct s_1427843b0_1 *a2);
void sub_1427845a0(struct s_1427845a0_0 *a1, uint8_t a2);
void sub_142784660(struct s_142784660_0 *a1, struct s_142784660_1 *a2, void *a3, void *a4);
void sub_142784a60(struct s_142784a60_0 *a1, void *a2);
void sub_142784b40(struct s_142784b40_0 *a1);
void sub_142784b80(struct s_142784b80_0 *a1);
void sub_142784d80(struct s_142784d80_0 *a1, struct s_142784d80_1 *a2);
int32_t sub_142784da0(uint32_t a1);
float sub_142784e70(struct s_142784e70_0 *a1, int32_t a2, float a3);
float sub_142784eb0(struct s_142784eb0_0 *a1, int32_t a2, float a3);
int8_t sub_142784ef0(uint32_t a1);
int8_t sub_142784f20(struct s_142784f20_0 *a1);
void sub_142784fc0(struct s_142784fc0_0 *a1);
void sub_142785b10(uint32_t a1);
void sub_142785bc0(void);
void *sub_142785c00(void);
void sub_142785c10(void *a1, uint32_t a2);
int32_t sub_142785c50(struct s_142785c50_0 *a1, struct s_142785c50_1 *a2, uint32_t a3);
void sub_142785d20(struct s_142785d20_0 *a1, uint32_t a2);
void sub_142785da0(struct s_142785da0_0 *a1, uint32_t a2);
int32_t sub_142785e20(struct s_142785e20_0 *a1, uint32_t a2);
int8_t sub_142785ea0(void);
void sub_142785eb0(void);
int32_t sub_142785f30(struct class_1463da560 *a1);
void sub_142785f70(struct s_1450caf90_0 *a1);
void sub_142786100(uint64_t a1);
int32_t sub_142786180(uint64_t a1);
void sub_142786200(struct s_142786200_0 *a1);
void sub_142786260(struct s_142786260_0 *a1);
void sub_1427862c0(struct s_1427862c0_0 *a1, float a2, uint32_t a3);
void sub_1427862e0(struct s_1427862e0_0 *a1, uint32_t a2);
void sub_142786360(struct s_142786360_0 *a1, float a2, uint32_t a3);
int32_t sub_142786380(uint32_t a1);
int8_t sub_1427863a0(struct s_1427863a0_0 *a1, struct s_144ff9ef0_0 *a2, void *a3, void *a4);
void sub_142786460(void);
float class_1466731a0__vf4(uint64_t a1, float a2);
void sub_142786500(struct s_142786500_0 *a1);
void sub_142786520(struct s_142786520_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5);
void sub_1427865c0(struct s_1427865c0_0 *a1, uint32_t a2, void *a3, uint128_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
