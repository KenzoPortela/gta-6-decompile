#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465a7500 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465a7500_vtbl { FD_SLOTS_class_1465a7500 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a7500_vtbl) == 40, "");
#define FD_SLOTS_class_1465a7530 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465a7530_vtbl { FD_SLOTS_class_1465a7530 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a7530_vtbl) == 40, "");
#define FD_SLOTS_class_1465a7590 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465a7590_vtbl { FD_SLOTS_class_1465a7590 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a7590_vtbl) == 40, "");
#define FD_SLOTS_class_1465a75c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465a75c0_vtbl { FD_SLOTS_class_1465a75c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a75c0_vtbl) == 40, "");
#define FD_SLOTS_class_1465a77a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465a77a0_vtbl { FD_SLOTS_class_1465a77a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a77a0_vtbl) == 40, "");
#define FD_FIELDS_class_1465a7500 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            union { uint64_t f0x18_64; struct class_1465a7500 *f0x18_p; }; \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[16]; \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[3056]; \
            uint32_t f0xc30_32; \
            uint8_t _pad_0xc34[156]; \
            uint32_t f0xcd0_32; \
            uint8_t f0xcd4_8; \
            uint8_t _pad_0xcd5[323]; \
            uint32_t f0xe18_32; \
            uint8_t _pad_0xe1c[16]; \
            uint32_t f0xe2c_32; \
            uint16_t f0xe30_16; \
            uint8_t f0xe32_8; \
            uint64_t f0xe33_64; \
            uint32_t f0xe3b_32; \
            uint8_t _pad_0xe3f[17]; \
            uint32_t f0xe50_32; \
            uint8_t f0xe54_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[3632]; \
            uint8_t f0xe38_8; \
        }; \
    };
struct class_1465a7500 { union { struct class_1465a7500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a7500 
#ifdef __cplusplus
struct class_1465a7500 * ctor(); struct class_1465a7500 * sub_1459dfb30(void *a2); struct class_1465a7500 * vf0(uint32_t a2); void sub_14576c3d0(); void sub_14576c450(); void sub_1459dfad0(); void sub_145b361d0(); void vf1(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a7500) == 3669, "");
#define FD_FIELDS_class_1465a7530 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[1768]; \
    uint16_t f0x700_16; \
    uint8_t _pad_0x702[6]; \
    uint64_t f0x708_64;  \
    uint8_t _pad_0x710[8]; \
    uint64_t f0x718_64; \
    uint8_t _pad_0x720[16]; \
    uint64_t f0x730_64; \
    uint8_t f0x738_8; \
    uint8_t _pad_0x739[7]; \
    uint64_t f0x740_64;  \
    uint8_t _pad_0x748[32]; \
    uint32_t f0x768_32; \
    uint8_t _pad_0x76c[52]; \
    uint32_t f0x7a0_32; \
    uint8_t _pad_0x7a4[28]; \
    uint32_t f0x7c0_32; \
    uint8_t _pad_0x7c4[20]; \
    uint32_t f0x7d8_32; \
    uint8_t _pad_0x7dc[20]; \
    uint8_t f0x7f0_8; \
    uint8_t _pad_0x7f1[23]; \
    uint8_t f0x808_8; \
    uint8_t _pad_0x809[23]; \
    uint32_t f0x820_32; \
    uint8_t _pad_0x824[4]; \
    uint16_t f0x828_16; \
    uint8_t _pad_0x82a[6]; \
    uint64_t f0x830_64;  \
    uint32_t f0x838_32; \
    uint32_t f0x83c_32; \
    uint64_t f0x840_64; \
    uint8_t _pad_0x848[4]; \
    uint8_t f0x84c_8; \
    uint8_t _pad_0x84d[19]; \
    uint64_t f0x860_64;  \
    uint8_t _pad_0x868[32]; \
    uint32_t f0x888_32; \
    uint8_t _pad_0x88c[52]; \
    uint32_t f0x8c0_32; \
    uint8_t _pad_0x8c4[28]; \
    uint32_t f0x8e0_32; \
    uint8_t _pad_0x8e4[20]; \
    uint32_t f0x8f8_32; \
    uint8_t _pad_0x8fc[20]; \
    uint8_t f0x910_8; \
    uint8_t _pad_0x911[23]; \
    uint8_t f0x928_8; \
    uint8_t _pad_0x929[23]; \
    uint32_t f0x940_32; \
    uint8_t _pad_0x944[4]; \
    uint16_t f0x948_16; \
    uint8_t _pad_0x94a[6]; \
    uint64_t f0x950_64;  \
    uint32_t f0x958_32; \
    uint32_t f0x95c_32; \
    uint64_t f0x960_64; \
    uint8_t _pad_0x968[4]; \
    uint8_t f0x96c_8; \
    uint8_t _pad_0x96d[19]; \
    uint64_t f0x980_64;  \
    uint8_t _pad_0x988[32]; \
    uint32_t f0x9a8_32; \
    uint8_t _pad_0x9ac[52]; \
    uint32_t f0x9e0_32; \
    uint8_t _pad_0x9e4[28]; \
    uint32_t f0xa00_32; \
    uint8_t _pad_0xa04[20]; \
    uint32_t f0xa18_32; \
    uint8_t _pad_0xa1c[20]; \
    uint8_t f0xa30_8; \
    uint8_t _pad_0xa31[23]; \
    uint8_t f0xa48_8; \
    uint8_t _pad_0xa49[23]; \
    uint32_t f0xa60_32; \
    uint8_t _pad_0xa64[4]; \
    uint16_t f0xa68_16; \
    uint8_t _pad_0xa6a[6]; \
    uint64_t f0xa70_64;  \
    uint32_t f0xa78_32; \
    uint32_t f0xa7c_32; \
    uint64_t f0xa80_64; \
    uint8_t _pad_0xa88[4]; \
    uint8_t f0xa8c_8; \
    uint8_t _pad_0xa8d[19]; \
    uint64_t f0xaa0_64;  \
    uint8_t _pad_0xaa8[32]; \
    uint32_t f0xac8_32; \
    uint8_t _pad_0xacc[52]; \
    uint32_t f0xb00_32; \
    uint8_t _pad_0xb04[28]; \
    uint32_t f0xb20_32; \
    uint8_t _pad_0xb24[20]; \
    uint32_t f0xb38_32; \
    uint8_t _pad_0xb3c[20]; \
    uint8_t f0xb50_8; \
    uint8_t _pad_0xb51[23]; \
    uint8_t f0xb68_8; \
    uint8_t _pad_0xb69[23]; \
    uint32_t f0xb80_32; \
    uint8_t _pad_0xb84[4]; \
    uint16_t f0xb88_16; \
    uint8_t _pad_0xb8a[6]; \
    uint64_t f0xb90_64;  \
    uint32_t f0xb98_32; \
    uint32_t f0xb9c_32; \
    uint64_t f0xba0_64; \
    uint8_t _pad_0xba8[4]; \
    uint8_t f0xbac_8; \
    uint8_t _pad_0xbad[19]; \
    uint64_t f0xbc0_64;  \
    uint8_t _pad_0xbc8[32]; \
    uint32_t f0xbe8_32; \
    uint8_t _pad_0xbec[52]; \
    uint32_t f0xc20_32; \
    uint8_t _pad_0xc24[28]; \
    uint32_t f0xc40_32; \
    uint8_t _pad_0xc44[20]; \
    uint32_t f0xc58_32; \
    uint8_t _pad_0xc5c[20]; \
    uint8_t f0xc70_8; \
    uint8_t _pad_0xc71[23]; \
    uint8_t f0xc88_8; \
    uint8_t _pad_0xc89[23]; \
    uint32_t f0xca0_32; \
    uint8_t _pad_0xca4[4]; \
    uint16_t f0xca8_16; \
    uint8_t _pad_0xcaa[6]; \
    uint64_t f0xcb0_64;  \
    uint32_t f0xcb8_32; \
    uint32_t f0xcbc_32; \
    uint64_t f0xcc0_64; \
    uint8_t _pad_0xcc8[4]; \
    uint8_t f0xccc_8; \
    uint8_t _pad_0xccd[19]; \
    uint64_t f0xce0_64;  \
    uint8_t _pad_0xce8[32]; \
    uint32_t f0xd08_32; \
    uint8_t _pad_0xd0c[52]; \
    uint32_t f0xd40_32; \
    uint8_t _pad_0xd44[28]; \
    uint32_t f0xd60_32; \
    uint8_t _pad_0xd64[20]; \
    uint32_t f0xd78_32; \
    uint8_t _pad_0xd7c[20]; \
    uint8_t f0xd90_8; \
    uint8_t _pad_0xd91[23]; \
    uint8_t f0xda8_8; \
    uint8_t _pad_0xda9[23]; \
    uint32_t f0xdc0_32; \
    uint8_t _pad_0xdc4[4]; \
    uint16_t f0xdc8_16; \
    uint8_t _pad_0xdca[6]; \
    uint64_t f0xdd0_64;  \
    uint32_t f0xdd8_32; \
    uint32_t f0xddc_32; \
    uint64_t f0xde0_64; \
    uint8_t _pad_0xde8[4]; \
    uint8_t f0xdec_8; \
    uint8_t _pad_0xded[19]; \
    uint64_t f0xe00_64;  \
    uint8_t _pad_0xe08[32]; \
    uint32_t f0xe28_32; \
    uint8_t _pad_0xe2c[52]; \
    uint32_t f0xe60_32; \
    uint8_t _pad_0xe64[28]; \
    uint32_t f0xe80_32; \
    uint8_t _pad_0xe84[20]; \
    uint32_t f0xe98_32; \
    uint8_t _pad_0xe9c[20]; \
    uint8_t f0xeb0_8; \
    uint8_t _pad_0xeb1[23]; \
    uint8_t f0xec8_8; \
    uint8_t _pad_0xec9[23]; \
    uint32_t f0xee0_32; \
    uint8_t _pad_0xee4[4]; \
    uint16_t f0xee8_16; \
    uint8_t _pad_0xeea[6]; \
    uint64_t f0xef0_64;  \
    uint32_t f0xef8_32; \
    uint32_t f0xefc_32; \
    uint64_t f0xf00_64; \
    uint8_t _pad_0xf08[4]; \
    uint8_t f0xf0c_8; \
    uint8_t _pad_0xf0d[19]; \
    uint64_t f0xf20_64;  \
    uint8_t _pad_0xf28[32]; \
    uint32_t f0xf48_32; \
    uint8_t _pad_0xf4c[52]; \
    uint32_t f0xf80_32; \
    uint8_t _pad_0xf84[28]; \
    uint32_t f0xfa0_32; \
    uint8_t _pad_0xfa4[20]; \
    uint32_t f0xfb8_32; \
    uint8_t _pad_0xfbc[20]; \
    uint8_t f0xfd0_8; \
    uint8_t _pad_0xfd1[23]; \
    uint8_t f0xfe8_8; \
    uint8_t _pad_0xfe9[23]; \
    uint32_t f0x1000_32; \
    uint8_t _pad_0x1004[4]; \
    uint16_t f0x1008_16; \
    uint8_t _pad_0x100a[6]; \
    uint64_t f0x1010_64;  \
    uint32_t f0x1018_32; \
    uint32_t f0x101c_32; \
    uint64_t f0x1020_64; \
    uint8_t _pad_0x1028[4]; \
    uint8_t f0x102c_8; \
    uint8_t _pad_0x102d[19]; \
    uint64_t f0x1040_64;  \
    uint8_t _pad_0x1048[32]; \
    uint32_t f0x1068_32; \
    uint8_t _pad_0x106c[52]; \
    uint32_t f0x10a0_32; \
    uint8_t _pad_0x10a4[28]; \
    uint32_t f0x10c0_32; \
    uint8_t _pad_0x10c4[20]; \
    uint32_t f0x10d8_32; \
    uint8_t _pad_0x10dc[20]; \
    uint8_t f0x10f0_8; \
    uint8_t _pad_0x10f1[23]; \
    uint8_t f0x1108_8; \
    uint8_t _pad_0x1109[23]; \
    uint32_t f0x1120_32; \
    uint8_t _pad_0x1124[4]; \
    uint16_t f0x1128_16; \
    uint8_t _pad_0x112a[6]; \
    uint64_t f0x1130_64;  \
    uint32_t f0x1138_32; \
    uint32_t f0x113c_32; \
    uint64_t f0x1140_64; \
    uint8_t _pad_0x1148[4]; \
    uint8_t f0x114c_8; \
    uint8_t _pad_0x114d[19]; \
    uint64_t f0x1160_64;  \
    uint8_t _pad_0x1168[32]; \
    uint32_t f0x1188_32; \
    uint8_t _pad_0x118c[52]; \
    uint32_t f0x11c0_32; \
    uint8_t _pad_0x11c4[28]; \
    uint32_t f0x11e0_32; \
    uint8_t _pad_0x11e4[20]; \
    uint32_t f0x11f8_32; \
    uint8_t _pad_0x11fc[20]; \
    uint8_t f0x1210_8; \
    uint8_t _pad_0x1211[23]; \
    uint8_t f0x1228_8; \
    uint8_t _pad_0x1229[23]; \
    uint32_t f0x1240_32; \
    uint8_t _pad_0x1244[4]; \
    uint16_t f0x1248_16; \
    uint8_t _pad_0x124a[6]; \
    uint64_t f0x1250_64;  \
    uint32_t f0x1258_32; \
    uint32_t f0x125c_32; \
    uint64_t f0x1260_64; \
    uint8_t _pad_0x1268[4]; \
    uint8_t f0x126c_8; \
    uint8_t _pad_0x126d[19]; \
    uint8_t f0x1280_8; \
    uint8_t f0x1281_8; \
    uint8_t _pad_0x1282[6]; \
    uint16_t f0x1288_16; \
    uint8_t _pad_0x128a[6]; \
    uint64_t f0x1290_64;  \
    uint32_t f0x1298_32;
struct class_1465a7530 { union { struct class_1465a7530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a7530 
#ifdef __cplusplus
struct class_1465a7530 * ctor(); struct class_1465a7530 * vf0(uint32_t a2); void sub_14576d3b0(); void sub_14576e040(); void sub_145b2f350(); void sub_145b2f390(); void vf1(); void vf2(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a7530) == 4764, "");
#define FD_FIELDS_class_1465a7590 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8;
struct class_1465a7590 { union { struct class_1465a7590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a7590 
#ifdef __cplusplus
struct class_1465a7590 * ctor(); struct class_1465a7590 * vf0(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a7590) == 17, "");
#define FD_FIELDS_class_1465a75c0 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[13]; \
    uint64_t f0x1d_64;
struct class_1465a75c0 { union { struct class_1465a75c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a75c0 
#ifdef __cplusplus
struct class_1465a75c0 * ctor(); struct class_1465a75c0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a75c0) == 37, "");
#define FD_FIELDS_class_1465a77a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[12]; \
            uint64_t f0x48_64; \
            uint8_t _pad_0x50[8]; \
            uint64_t f0x58_64; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint64_t f0x68_64;  \
            uint8_t _pad_0x70[16]; \
            uint64_t f0x80_64; \
            uint64_t f0x88_64; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[8]; \
            uint32_t f0x9c_32; \
            uint64_t f0xa0_64; \
            uint64_t f0xa8_64; \
            uint32_t f0xb0_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
            uint8_t _pad1_0x1c[12]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[14]; \
            uint16_t f0x3a_16; \
        }; \
    };
struct class_1465a77a0 { union { struct class_1465a77a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a77a0 
#ifdef __cplusplus
struct class_1465a77a0 * ctor(); struct class_1465a77a0 * vf0(uint32_t a2); uint64_t vf2(); void sub_14576c760();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a77a0) == 180, "");
struct s_14156e440_32 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
    uint64_t f0x10b8_64;
    uint64_t f0x10c0_64;
    uint64_t f0x10c8_64;
    uint64_t f0x10d0_64;
    uint64_t f0x10d8_64;
    uint64_t f0x10e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156e440_32) == 4328, "");
#define s_14156e440_33 class_146628a10
#define s_14156e440_34 class_146628a10
#define s_14156e440_35 class_146628a10
#define s_14156e440_36 class_146628a10
#define s_14156e440_37 class_146628a10
#define s_14156e440_38 class_146628a10
#define s_14156e440_39 class_146628a10

extern uint64_t g_1499aaa70;

void sub_14156e440(void *a1);

#ifdef __cplusplus
}
#endif
