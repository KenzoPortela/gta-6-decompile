#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423513b0_34 s_140001830_35
#define s_1423513b0_35 s_140150ab0_32
#define s_1423513b0_36 s_140150ab0_32
#define s_1423513b0_37 s_140014c60_34

#define FD_SLOTS_class_1461cba80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1461cba80_vtbl { FD_SLOTS_class_1461cba80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cba80_vtbl) == 24, "");
#define FD_FIELDS_class_1461cba80 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[52]; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[300]; \
            uint32_t f0x180_32; \
            uint32_t f0x184_32; \
            uint8_t _pad_0x188[184]; \
            uint32_t f0x240_32; \
            uint8_t _pad_0x244[129]; \
            uint8_t f0x2c5_8; \
            uint8_t f0x2c6_8; \
            uint8_t _pad_0x2c7[29]; \
            uint8_t f0x2e4_8; \
            uint8_t _pad_0x2e5[3]; \
            uint32_t f0x2e8_32; \
            uint8_t _pad_0x2ec[8]; \
            uint32_t f0x2f4_32; \
            uint8_t _pad_0x2f8[16]; \
            uint32_t f0x308_32; \
            uint8_t _pad_0x30c[104]; \
            uint32_t f0x374_32; \
            uint8_t _pad_0x378[188]; \
            uint32_t f0x434_32; \
            uint8_t f0x438_8; \
            uint8_t _pad_0x439[3]; \
            uint32_t f0x43c_32; \
            uint32_t f0x440_32; \
            uint32_t f0x444_32; \
            uint8_t _pad_0x448[24]; \
            uint64_t f0x460_64;  \
            uint8_t _pad_0x468[24]; \
            uint8_t f0x480_8; \
            uint8_t _pad_0x481[647]; \
            uint64_t f0x708_64;  \
            uint32_t f0x710_32; \
            uint8_t _pad_0x714[356]; \
            uint32_t f0x878_32; \
            uint8_t _pad_0x87c[688]; \
            uint32_t f0xb2c_32; \
            uint8_t _pad_0xb30[40]; \
            uint64_t f0xb58_64;  \
            uint8_t _pad_0xb60[672]; \
            uint64_t f0xe00_64;  \
            uint64_t f0xe08_64; \
            uint8_t _pad_0xe10[192]; \
            uint32_t f0xed0_32; \
            uint8_t _pad_0xed4[4]; \
            uint64_t f0xed8_64;  \
            uint8_t _pad_0xee0[24]; \
            uint64_t f0xef8_64;  \
            uint8_t _pad_0xf00[264]; \
            uint64_t f0x1008_64;  \
            uint64_t f0x1010_64;  \
            uint64_t f0x1018_64;  \
            uint64_t f0x1020_64;  \
            uint64_t f0x1028_64;  \
            uint8_t _pad_0x1030[252]; \
            uint32_t f0x112c_32; \
            uint8_t _pad_0x1130[244]; \
            uint32_t f0x1224_32; \
            uint64_t f0x1228_64; \
            uint8_t _pad_0x1230[4]; \
            uint32_t f0x1234_32; \
            uint8_t _pad_0x1238[768]; \
            uint32_t f0x1538_32; \
            uint8_t _pad_0x153c[4]; \
            uint64_t f0x1540_64; \
            uint8_t _pad_0x1548[8]; \
            uint64_t f0x1550_64; \
            uint8_t _pad_0x1558[52]; \
            uint32_t f0x158c_32; \
            uint32_t f0x1590_32; \
            uint8_t _pad_0x1594[52]; \
            uint64_t f0x15c8_64; \
            uint8_t _pad_0x15d0[52]; \
            uint64_t f0x1604_64; \
            uint8_t _pad_0x160c[52]; \
            uint64_t f0x1640_64; \
            uint8_t _pad_0x1648[52]; \
            uint64_t f0x167c_64; \
            uint8_t _pad_0x1684[52]; \
            uint64_t f0x16b8_64; \
            uint8_t _pad_0x16c0[52]; \
            uint64_t f0x16f4_64; \
            uint8_t _pad_0x16fc[52]; \
            uint64_t f0x1730_64; \
            uint8_t _pad_0x1738[52]; \
            uint64_t f0x176c_64; \
            uint8_t _pad_0x1774[52]; \
            uint64_t f0x17a8_64; \
            uint8_t _pad_0x17b0[52]; \
            uint64_t f0x17e4_64; \
            uint8_t _pad_0x17ec[52]; \
            uint64_t f0x1820_64; \
            uint8_t _pad_0x1828[52]; \
            uint64_t f0x185c_64; \
            uint8_t _pad_0x1864[52]; \
            uint64_t f0x1898_64; \
            uint8_t _pad_0x18a0[52]; \
            uint64_t f0x18d4_64; \
            uint8_t _pad_0x18dc[52]; \
            uint64_t f0x1910_64; \
            uint8_t _pad_0x1918[52]; \
            uint64_t f0x194c_64; \
            uint8_t _pad_0x1954[92]; \
            uint64_t f0x19b0_64;  \
            uint8_t _pad_0x19b8[384]; \
            uint64_t f0x1b38_64; \
            uint64_t f0x1b40_64; \
            uint8_t _pad_0x1b48[16]; \
            uint64_t f0x1b58_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[376]; \
            uint64_t f0x180_64; \
        }; \
    };
struct class_1461cba80 { union { struct class_1461cba80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cba80 
#ifdef __cplusplus
struct class_1461cba80 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cba80) == 7008, "");
struct s_1423513b0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423513b0_32) == 32, "");
struct s_1423513b0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423513b0_33) == 41, "");
struct s_1423513b0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423513b0_38) == 24, "");
#define s_1423513b0_0 class_1461b31e0

#define s_1423513b0_0 class_1461b31e0
struct class_1461b31e0;

void sub_1423513b0(struct s_1423513b0_0 *a1);

#ifdef __cplusplus
}
#endif
