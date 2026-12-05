#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443672f0_0 s_140a584c0_0
#define s_144367510_32 s_140a584c0_0
#define s_144367650_0 s_140a584c0_0
#define s_144367690_0 s_140a584c0_0
#define s_1443677b0_0 s_140a584c0_0
#define s_1443677e0_0 s_140a584c0_0
#define s_144367960_0 s_140a584c0_0
#define s_1443679d0_0 s_140a584c0_0
#define s_144367c00_0 s_140a584c0_0
#define s_1443687a0_32 s_140a584c0_0
#define s_144368ac0_0 s_140a584c0_0
#define s_144369510_0 s_140a584c0_0
#define s_1443699f0_0 s_140a584c0_0
#define s_144369d50_0 s_140a584c0_0
#define s_1443672f0_32 s_140a584c0_32
#define s_144367510_33 s_140a584c0_32
#define s_144367690_32 s_140a584c0_32
#define s_144367c00_32 s_140a584c0_32
#define s_1443687a0_38 s_140a584c0_32
#define s_144369510_38 s_140a584c0_32
#define s_1443699f0_33 s_140a584c0_32
#define s_144369510_1 s_1413a56a0_1
#define s_144369d50_1 s_1413a56a0_1
#define s_144369510_32 s_1413a56a0_32
#define s_144367510_34 s_14198d350_0
#define s_1443672f0_3 s_14014ede0_33
#define s_144367690_33 s_1400189b0_35
#define s_1443677e0_32 s_140001550_32
#define s_1443677e0_33 s_140003a10_33
#define s_1443677e0_34 s_140003fc0_33
#define s_1443677e0_35 s_140003a10_33
#define s_1443679d0_34 s_14004d130_33
#define s_1443679d0_35 s_1402c2360_34
#define s_144367c00_33 s_140040480_0
#define s_144367c00_34 s_1402c2360_34
#define s_144367c00_35 s_1402c2360_34
#define s_144367c00_36 s_140040480_0
#define s_144367c00_37 s_14018f440_32
#define s_144367c00_38 s_140055dd0_32
#define s_144367c00_39 s_140040480_0
#define s_144367c00_40 s_140596da0_50
#define s_144367c00_41 s_140150ff0_32
#define s_144367c00_42 s_14005bce0_47
#define s_144367c00_43 s_140283d30_33
#define s_144367c00_44 s_140a58920_34
#define s_144367c00_46 s_140150ff0_32
#define s_144367c00_47 s_14005bce0_47
#define s_144367c00_48 s_140283d30_33
#define s_144367c00_49 s_140a58920_34
#define s_144367c00_50 s_144367c00_45
#define s_144367c00_51 s_140040480_0
#define s_144367c00_52 s_140596da0_50
#define s_144367c00_53 s_1412ec800_40
#define s_144367c00_54 s_1412ec800_40
#define s_1443687a0_34 s_140040480_0
#define s_1443687a0_36 s_140283d30_33
#define s_1443687a0_37 s_140a58920_34
#define s_1443687a0_39 s_140283d30_33
#define s_1443687a0_40 s_140a58920_34
#define s_1443687a0_41 s_14025b9a0_37
#define s_1443687a0_42 s_1412ec800_40
#define s_1443687a0_44 s_140214ba0_0
#define s_1443687a0_45 s_1412ec800_40
#define s_144369510_33 s_140102500_35
#define s_144369510_34 s_141928830_32
#define s_144369510_35 s_140596da0_50
#define s_144369510_36 s_1402c2360_34
#define s_144369510_37 s_140a58920_34
#define s_144369510_39 s_140596da0_50
#define s_144369510_40 s_1400189b0_35
#define s_144369510_41 s_140596da0_50
#define s_144369510_42 s_1400189b0_35
#define s_144369510_43 s_1400189b0_35
#define s_1443699f0_32 s_14018f440_32
#define s_1443699f0_35 s_140003340_34
#define s_1443699f0_36 s_1400189b0_35
#define s_1443699f0_37 s_1400189b0_35
#define s_1443699f0_38 s_140001550_33
#define s_144369d50_32 s_1400189b0_35

struct s_1443672a0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[404];
    uint16_t f0x1d0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443672a0_0) == 466, "");
struct s_144367510_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144367510_0) == 36, "");
struct s_1443679d0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443679d0_1) == 68, "");
struct s_1443679d0_32 {
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[8];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443679d0_32) == 176, "");
struct s_1443679d0_33 {
    uint8_t _pad_0x0[292];
    uint64_t f0x124_64;
    uint64_t f0x12c_64;
    union { uint32_t f0x134_32; float f0x134_f32; };
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[12];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443679d0_33) == 332, "");
struct s_144367c00_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[34];
    uint16_t f0x4a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144367c00_1) == 76, "");
struct s_144367c00_45 {
    uint8_t _pad_0x0[164];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[152];
    union { uint32_t f0x140_32; float f0x140_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144367c00_45) == 324, "");
struct s_1443687a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443687a0_0) == 16, "");
struct s_1443687a0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443687a0_33) == 32, "");
struct s_1443687a0_35 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64;
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443687a0_35) == 292, "");
struct s_1443687a0_43 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443687a0_43) == 16, "");
struct s_144368ac0_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[28];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[28];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[172];
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144368ac0_32) == 336, "");
struct s_144368ac0_33 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[28];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[172];
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144368ac0_33) == 336, "");
struct s_1443699f0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[124];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[8];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint8_t _pad_0x134[16];
    uint64_t f0x144_64;
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443699f0_34) == 336, "");
struct s_144369d50_2 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[28];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144369d50_2) == 96, "");

struct s_1443672a0_0;
struct s_140a584c0_0;
struct s_14014ede0_33;
struct s_144367510_0;
struct s_140a584c0_0;
struct s_140a584c0_0;
struct s_140a584c0_0;
struct s_140a584c0_0;
struct s_140a584c0_0;
struct s_140a584c0_0;
struct s_1443679d0_1;
struct s_140a584c0_0;
struct s_144367c00_1;
struct s_1443687a0_0;
struct s_140a584c0_0;
struct s_140a584c0_0;
struct s_1413a56a0_1;
struct s_140a584c0_0;
struct s_140a584c0_0;
struct s_1413a56a0_1;
struct s_144369d50_2;

struct s_1443672a0_0 *sub_1443672a0(struct s_1443672a0_0 *a1);
__regs_t sub_1443672f0(struct s_1443672f0_0 *a1, uint128_t a2, float a3, struct s_1443672f0_3 *a4);
int8_t sub_144367510(struct s_144367510_0 *a1);
void sub_144367650(struct s_144367650_0 *a1, struct s_1443672f0_3 *a2);
void sub_144367690(struct s_144367690_0 *a1);
void sub_1443677b0(struct s_1443677b0_0 *a1);
struct s_1443677e0_0 *sub_1443677e0(struct s_1443677e0_0 *a1);
uint128_t sub_1443678a0(void *a1, void *a2, void *a3);
void sub_144367960(struct s_144367960_0 *a1);
int8_t sub_144367970(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_1443679d0(struct s_1443679d0_0 *a1, struct s_1443679d0_1 *a2);
int32_t sub_144367c00(struct s_144367c00_0 *a1, struct s_144367c00_1 *a2, uint64_t a3, uint128_t a4);
void sub_1443687a0(struct s_1443687a0_0 *a1);
void sub_144368ac0(struct s_144368ac0_0 *a1, void *a2);
void sub_144369510(struct s_144369510_0 *a1, struct s_144369510_1 *a2, void *a3);
int32_t sub_1443699f0(struct s_1443699f0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint64_t a5);
int32_t sub_144369d50(struct s_144369d50_0 *a1, struct s_144369d50_1 *a2, struct s_144369d50_2 *a3, uint64_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
