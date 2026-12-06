#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d1e700_1 s_14025cfe0_0
#define s_142d1e1b0_32 s_1401aded0_32
#define s_142d1e5d0_32 s_1400ca9a0_35
#define s_142d1e5f0_32 s_140068c00_35
#define s_142d1e640_32 s_140082520_32
#define s_142d1e660_32 s_140057c80_38
#define s_142d1e680_1 s_140040120_33
#define s_142d1e700_3 s_1414f31a0_36
#define s_142d1e8f0_32 s_1401af7e0_32
#define s_142d1e8f0_33 s_140061300_0
#define s_142d1e950_32 s_141a7c3a0_1
#define s_145338810_0 s_1401013c0_1

#define FD_SLOTS_class_1463711e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463711e0_vtbl { FD_SLOTS_class_1463711e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463711e0_vtbl) == 24, "");
#define FD_SLOTS_class_146371300 FD_SLOTS_class_1463711e0
struct class_146371300_vtbl { FD_SLOTS_class_146371300 } __attribute__((packed));
_Static_assert(sizeof(struct class_146371300_vtbl) == 24, "");
#define FD_FIELDS_class_1463711e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[56]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[12]; \
            uint64_t f0x50_64;  \
            uint8_t _pad_0x58[56]; \
            uint8_t f0x90_8; \
            uint8_t _pad_0x91[23]; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[4]; \
            uint64_t f0xb0_64;  \
            uint8_t _pad_0xb8[40]; \
            uint32_t f0xe0_32; \
            uint32_t f0xe4_32; \
            uint8_t _pad_0xe8[16]; \
            uint32_t f0xf8_32; \
            uint8_t _pad_0xfc[20]; \
            uint32_t f0x110_32; \
            uint8_t _pad_0x114[20]; \
            uint32_t f0x128_32; \
            uint8_t _pad_0x12c[20]; \
            uint32_t f0x140_32; \
            uint8_t _pad_0x144[20]; \
            uint32_t f0x158_32; \
            uint8_t _pad_0x15c[20]; \
            uint32_t f0x170_32; \
            uint8_t _pad_0x174[20]; \
            uint16_t f0x188_16; \
            uint8_t _pad_0x18a[22]; \
            uint32_t f0x1a0_32; \
            uint8_t _pad_0x1a4[20]; \
            uint32_t f0x1b8_32; \
            uint8_t _pad_0x1bc[108]; \
            uint32_t f0x228_32; \
            uint8_t _pad_0x22c[20]; \
            uint8_t f0x240_8; \
            uint8_t _pad_0x241[23]; \
            uint8_t f0x258_8; \
            uint8_t _pad_0x259[23]; \
            uint8_t f0x270_8; \
            uint8_t _pad_0x271[23]; \
            uint8_t f0x288_8; \
            uint8_t _pad_0x289[23]; \
            uint8_t f0x2a0_8; \
            uint8_t _pad_0x2a1[23]; \
            uint32_t f0x2b8_32; \
            uint8_t _pad_0x2bc[20]; \
            uint8_t f0x2d0_8; \
            uint8_t _pad_0x2d1[23]; \
            uint8_t f0x2e8_8; \
            uint8_t _pad_0x2e9[79]; \
            uint8_t f0x338_8; \
            uint8_t _pad_0x339[23]; \
            uint32_t f0x350_32; \
            uint8_t _pad_0x354[20]; \
            uint32_t f0x368_32; \
            uint8_t _pad_0x36c[20]; \
            uint32_t f0x380_32; \
            uint8_t _pad_0x384[28]; \
            uint32_t f0x3a0_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[216]; \
            uint64_t f0xe0_64; \
        }; \
    };
struct class_1463711e0 { union { struct class_1463711e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463711e0 
#ifdef __cplusplus
int32_t vf2(struct class_1466e5550 *a2); struct class_1463711e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463711e0) == 932, "");
#define FD_FIELDS_class_146371300 FD_FIELDS_class_1463711e0 \
    uint8_t _pad_0x3a4[44];
struct class_146371300 { union { struct class_146371300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146371300 
#ifdef __cplusplus
struct class_14636d8a0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146371300) == 976, "");
struct s_142d1e700_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[11];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[44];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[42];
    uint8_t f0x82_8;
    uint8_t _pad_0x83[9];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d1e700_32) == 144, "");
struct s_142d1e950_1 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[860];
    uint32_t f0x3a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d1e950_1) == 932, "");
struct s_142d1e9a0_0 {
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[23];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[44];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[184];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[20];
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[84];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[20];
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[20];
    uint8_t f0x1f0_8;
    uint8_t _pad_0x1f1[23];
    uint8_t f0x208_8;
    uint8_t _pad_0x209[23];
    uint8_t f0x220_8;
    uint8_t _pad_0x221[23];
    uint8_t f0x238_8;
    uint8_t _pad_0x239[23];
    uint8_t f0x250_8;
    uint8_t _pad_0x251[23];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[44];
    uint8_t f0x298_8;
    uint8_t _pad_0x299[55];
    uint8_t f0x2d0_8;
    uint8_t _pad_0x2d1[23];
    uint8_t f0x2e8_8;
    uint8_t _pad_0x2e9[23];
    uint32_t f0x300_32;
    uint8_t _pad_0x304[20];
    uint32_t f0x318_32;
    uint8_t _pad_0x31c[20];
    uint32_t f0x330_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d1e9a0_0) == 820, "");
struct s_142d1e9a0_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[32];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t f0x4a_8;
    uint8_t _pad_0x4b[1];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[1];
    uint8_t f0x51_8;
    uint8_t _pad_0x52[30];
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t f0x72_8;
    uint8_t _pad_0x73[1];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d1e9a0_1) == 129, "");

struct class_14636a0d0;
struct class_14636b4e0;
struct class_14636d8a0;
struct class_1463711e0;
struct class_146371300;
struct s_14055a920_0;
struct s_1416fc720_0;
struct s_140040120_33;
struct s_14025cfe0_0;
struct s_1414f31a0_36;
struct s_142d1e9a0_0;
struct s_142d1e9a0_1;
struct s_1401013c0_1;

extern const uint8_t g_1463710b0[];
extern const uint8_t g_1463710c0[];
extern const uint8_t g_146371300[];

struct s_14055a920_0 *class_14636a0d0__vf15(uint64_t a1, struct s_14055a920_0 *a2);
uint64_t class_14636a0d0__vf62(uint64_t a1, struct s_142d1e680_1 *a2);
void *class_14636b4e0__vf69(uint64_t a1, void *a2);
void sub_142d1e9a0(struct s_142d1e9a0_0 *a1, struct s_142d1e9a0_1 *a2);
void *sub_142d1ebc0(void *a1);

#ifdef __cplusplus
}
#endif
