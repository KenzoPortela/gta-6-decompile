#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457719b0_0 s_1400c1000_0
#define s_145772380_0 s_140e4e3d0_0
#define s_1457718e0_0 s_144203960_0
#define s_145772b50_0 s_140003fc0_0
#define s_145772ca0_0 s_140003fc0_0
#define s_145772e90_32 s_140003fc0_36
#define s_14092c790_0 s_14004cb50_0
#define s_144203960_0 s_140003fc0_0

struct s_145772a80_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[16];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[2];
            uint16_t f0x22_16;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[50];
            uint16_t f0x32_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145772a80_0) == 52, "");
struct s_145772da0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[104];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[104];
    uint64_t f0x148_64;
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint64_t f0x158_64;
    uint8_t _pad_0x160[188];
    uint64_t f0x21c_64;
    uint64_t f0x224_64;
    uint32_t f0x22c_32;
    uint8_t _pad_0x230[14];
    uint64_t f0x23e_64;
    uint8_t _pad_0x246[42];
    uint8_t f0x270_8;
    uint8_t f0x271_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145772da0_0) == 626, "");
struct s_145772fd0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[104];
    uint64_t f0x150_64;
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint64_t f0x160_64;
    uint8_t _pad_0x168[104];
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[104];
    uint64_t f0x250_64;
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
    uint64_t f0x260_64;
    uint8_t _pad_0x268[104];
    uint64_t f0x2d0_64;
    uint32_t f0x2d8_32;
    uint32_t f0x2dc_32;
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[136];
    uint32_t f0x370_32;
    uint8_t _pad_0x374[4];
    uint64_t f0x378_64;
    uint8_t _pad_0x380[4];
    uint32_t f0x384_32;
    uint8_t _pad_0x388[4];
    uint32_t f0x38c_32;
    uint8_t _pad_0x390[4];
    uint64_t f0x394_64;
    uint8_t _pad_0x39c[4];
    uint64_t f0x3a0_64;
    uint8_t f0x3a8_8;
    uint16_t f0x3a9_16;
    uint8_t f0x3ab_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145772fd0_0) == 940, "");
struct s_145773180_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[152];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[8];
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[8];
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[8];
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[8];
    uint32_t f0x174_32;
    uint64_t f0x178_64;
    uint64_t f0x180_64;
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint64_t f0x190_64;
    uint8_t _pad_0x198[28];
    uint32_t f0x1b4_32;
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
    uint32_t f0x1c0_32;
    uint8_t f0x1c4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145773180_0) == 453, "");
#define s_145771830_0 class_1465b66c0
#define s_145770e60_32 class_146628a10

struct class_1465b60b0;
struct class_1465b61c0;
struct class_1465b6250;
struct class_1465b62e0;
struct class_1465b63e0;
struct class_1465b8870;
struct class_1465b8930;
struct class_1465b8970;
struct class_1465b8ac0;
struct class_1465b8b40;
struct class_1465b8b80;
struct class_1465b8c00;
struct class_1465b8c60;
struct class_1465b8ca0;
struct class_1465b8ce0;
struct class_1465b8d20;
struct class_1465b8db0;
struct class_1465b8e30;
struct class_1465bb960;
struct class_1465bbd90;
struct class_1465bbe10;
struct class_1465bbf40;
struct class_1465bc330;
struct class_1465bd470;
struct class_1465bd4b0;
struct class_1465bd4f0;
struct class_1465bd530;
struct class_1465bd570;
struct class_1466e1890;
struct class_1466e18c0;
struct class_1466e18f0;
struct class_1466e1910;
struct s_14004cb50_0;
#define s_145771830_0 class_1465b66c0
struct class_1465b66c0;
struct s_140003fc0_0;
struct s_1400c1000_0;
struct s_140e4e3d0_0;
struct s_145772a80_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_145772da0_0;
struct s_145772fd0_0;
struct s_145773180_0;

extern const uint8_t g_1465b60b0[];
extern const uint8_t g_1465b61c0[];
extern const uint8_t g_1465b6250[];
extern const uint8_t g_1465b62e0[];
extern const uint8_t g_1465b63e0[];
extern const uint8_t g_1465b8870[];
extern const uint8_t g_1465b8930[];
extern const uint8_t g_1465b8970[];
extern const uint8_t g_1465b8ac0[];
extern const uint8_t g_1465b8b40[];
extern const uint8_t g_1465b8b80[];
extern const uint8_t g_1465b8c00[];
extern const uint8_t g_1465b8c60[];
extern const uint8_t g_1465b8ca0[];
extern const uint8_t g_1465b8ce0[];
extern const uint8_t g_1465b8d20[];
extern const uint8_t g_1465b8db0[];
extern const uint8_t g_1465b8e30[];
extern const uint8_t g_1465bbd90[];
extern const uint8_t g_1465bbe10[];
extern const uint8_t g_1465bbf40[];
extern const uint8_t g_1465bc330[];
extern const uint8_t g_1465bd470[];
extern const uint8_t g_1465bd4b0[];
extern const uint8_t g_1465bd4f0[];
extern const uint8_t g_1465bd530[];
extern const uint8_t g_1465bd570[];
extern const uint8_t g_1466e1890[];
extern const uint8_t g_1466e18c0[];
extern const uint8_t g_1466e18f0[];
extern const uint8_t g_1466e1910[];

void sub_145771830(struct s_145771830_0 *a1);
void sub_1457718e0(struct s_1457718e0_0 *a1);
uint128_t sub_1457719b0(struct s_1457719b0_0 *a1);
void sub_145772380(struct s_145772380_0 *a1);
void sub_145772a30(void *a1);
void sub_145772a80(struct s_145772a80_0 *a1);
void sub_145772ad0(struct s_14092c790_0 *a1);
void sub_145772b50(struct s_145772b50_0 *a1);
void sub_145772ca0(struct s_145772ca0_0 *a1);
void sub_145772da0(struct s_145772da0_0 *a1);
void sub_145772fd0(struct s_145772fd0_0 *a1);
void sub_145773180(struct s_145773180_0 *a1);

#ifdef __cplusplus
}
#endif
