#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145052960_38 s_14005c4d0_32
#define s_145053980_0 s_14005c4d0_32
#define s_145052960_0 s_14005c700_36
#define s_145052960_36 s_14005c700_37
#define s_145052960_40 s_14005d3e0_45
#define s_145052960_41 s_14005d3e0_47
#define s_145053a00_1 s_1401994f0_37
#define s_145052960_46 s_1401994f0_38
#define s_1450542b0_0 s_1401994f0_38
#define s_145052960_49 s_1401994f0_41
#define s_145052960_50 s_1401994f0_42
#define s_1450539b0_1 s_140349380_0
#define s_145053f30_3 s_1425736c0_2
#define s_145053f30_0 s_143a729a0_32
#define s_145052960_1 s_144e9b730_32
#define s_145052960_33 s_144e9b730_32
#define s_145052960_34 s_144e9b730_32
#define s_145052960_35 s_144e9b730_32
#define s_145052960_39 s_140006c10_32
#define s_145052960_42 s_140003ab0_36
#define s_145052960_43 s_1400095e0_35
#define s_145052960_44 s_1401994f0_35
#define s_145052960_45 s_1401994f0_36
#define s_145052960_47 s_1401994f0_39
#define s_145052960_48 s_140006c10_32
#define s_145052960_52 s_1400065c0_32
#define s_145053a00_0 s_1407f0320_2
#define s_145053c40_0 s_140004ce0_1
#define s_145053c40_1 s_14005f8f0_1
#define s_145053c40_2 s_140040120_33
#define s_1450542b0_32 s_140001550_33
#define s_1450542b0_33 s_1400065c0_32
#define s_1450542b0_34 s_1400065c0_32
#define s_1450542b0_35 s_1400065c0_32
#define s_1450542b0_36 s_140001550_33
#define s_1450542b0_37 s_1400065c0_32
#define s_1425736c0_2 s_140001550_33

struct s_145052960_2 {
    uint8_t _pad_0x0[260];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[1068];
    uint16_t f0x534_16;
    uint16_t f0x536_16;
    uint16_t f0x538_16;
    uint16_t f0x53a_16;
    uint16_t f0x53c_16;
    uint16_t f0x53e_16;
    uint64_t f0x540_64;
    uint64_t f0x548_64;
    uint64_t f0x550_64;
    uint8_t f0x558_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145052960_2) == 1369, "");
struct s_145052960_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145052960_32) == 26, "");
struct s_145052960_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145052960_37) == 16, "");
struct s_145052960_51 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145052960_51) == 144, "");
struct s_145053c40_32 {
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145053c40_32) == 48, "");
struct s_145053c40_33 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145053c40_33) == 56, "");
struct s_145053e90_0 {
    uint8_t _pad_0x0[1316];
    union { uint32_t f0x524_32; float f0x524_f32; };
    uint8_t _pad_0x528[344];
    uint64_t f0x680_64;
    uint16_t f0x688_16;
    uint8_t _pad_0x68a[3];
    uint8_t f0x68d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145053e90_0) == 1678, "");

struct s_14005c700_36;
struct s_144e9b730_32;
struct s_145052960_2;
struct s_14005c4d0_32;
struct s_140349380_0;
struct s_1407f0320_2;
struct s_1401994f0_37;
struct s_140004ce0_1;
struct s_14005f8f0_1;
struct s_140040120_33;
struct s_145053e90_0;
struct s_143a729a0_32;
struct s_140001550_33;
struct s_1401994f0_38;

void sub_145052960(struct s_145052960_0 *a1, struct s_145052960_1 *a2, struct s_145052960_2 *a3);
int8_t sub_145053980(struct s_145053980_0 *a1);
void *sub_1450539b0(void *a1, struct s_1450539b0_1 *a2);
uint64_t sub_145053a00(struct s_145053a00_0 *a1, struct s_145053a00_1 *a2);
void sub_145053c40(struct s_145053c40_0 *a1, struct s_145053c40_1 *a2, struct s_145053c40_2 *a3, int32_t a4, uint32_t a5, uint32_t a6);
int8_t sub_145053e90(struct s_145053e90_0 *a1, uint64_t a2, uint32_t a3);
int32_t sub_145053f30(struct s_145053f30_0 *a1, void *a2, uint8_t a3, struct s_145053f30_3 *a4);
int32_t sub_1450542b0(struct s_1450542b0_0 *a1, void *a2, void *a3, float a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
