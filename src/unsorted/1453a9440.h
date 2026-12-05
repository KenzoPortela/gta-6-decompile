#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453a9440_1 s_1400016d0_33
#define s_1453ab030_0 s_1400016d0_33
#define s_1453a9440_2 s_1407336c0_1
#define s_1453a9440_32 s_140001440_32
#define s_1453a9440_35 s_140ecc820_32
#define s_1453a9440_37 s_140080cb0_32
#define s_1453a9440_38 s_1400aee10_36
#define s_1453a9440_39 s_1400ca9a0_35
#define s_1453a9440_40 s_140001440_34
#define s_1453a9440_41 s_1403e9870_33
#define s_1453a9440_42 s_140004220_32
#define s_1453a9440_43 s_140004220_32
#define s_1453a9440_44 s_140004220_32
#define s_1453a9440_45 s_140004220_32
#define s_1453a9440_46 s_140004220_32
#define s_1453a9440_47 s_1405bb980_34
#define s_1453a9440_48 s_140049ac0_43
#define s_1453a9440_49 s_140004220_32
#define s_1453a9440_50 s_140004220_32
#define s_1453a9440_51 s_140004220_32
#define s_1453a9440_52 s_140004220_32
#define s_1453a9440_53 s_1401fc5c0_126
#define s_1453a9440_54 s_140004ce0_32
#define s_1453a9440_55 s_1400ca9a0_35
#define s_1453a9440_56 s_1400019e0_34
#define s_1453a9440_57 s_140008a30_3
#define s_1453a9440_58 s_1400019e0_34
#define s_1453aaf60_32 s_1401a1f00_32
#define s_1453aaf60_34 s_140807830_32
#define s_1453ab180_32 s_14049e000_0

struct s_1453a9440_33 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[36];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[24];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453a9440_33) == 96, "");
struct s_1453a9440_34 {
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[16];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[4];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453a9440_34) == 60, "");
struct s_1453a9440_36 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453a9440_36) == 2208, "");
struct s_1453a9440_59 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[1];
    uint8_t f0x5_8;
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453a9440_59) == 7, "");
struct s_1453aaed0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[1584];
    uint32_t f0x664_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453aaed0_32) == 1640, "");
struct s_1453aaf60_33 {
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
    uint8_t _pad_0x240[24];
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[2];
    uint8_t f0x25e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453aaf60_33) == 607, "");
struct s_1453aaf60_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[848];
    uint8_t f0x358_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453aaf60_35) == 857, "");
struct s_1453ab180_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453ab180_0) == 77, "");

struct s_1400016d0_33;
struct s_1407336c0_1;
struct s_1400016d0_33;
struct s_1453ab180_0;

void sub_1453a9440(uint64_t a1, struct s_1453a9440_1 *a2, struct s_1453a9440_2 *a3, uint64_t a4, uint64_t a5);
int32_t sub_1453aaea0(void *a1, uint16_t a2, uint32_t a3, uint32_t a4);
void sub_1453aaed0(void *a1, uint32_t a2);
void *sub_1453aaf60(uint8_t a1);
__regs_t sub_1453ab030(struct s_1453ab030_0 *a1, void *a2, void *a3);
float sub_1453ab180(struct s_1453ab180_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
