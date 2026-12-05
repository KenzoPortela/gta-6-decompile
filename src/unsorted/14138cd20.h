#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d2ef0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463d2ef0_vtbl { FD_SLOTS_class_1463d2ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2ef0_vtbl) == 48, "");
#define FD_SLOTS_class_1463d2f20 FD_SLOTS_class_1463d2ef0
struct class_1463d2f20_vtbl { FD_SLOTS_class_1463d2f20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2f20_vtbl) == 48, "");
#define FD_FIELDS_class_1463d2ef0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
            uint8_t _pad_0x28[16]; \
            uint64_t f0x38_64; \
            uint8_t _pad_0x40[2]; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64;  \
            uint64_t f0x60_64; \
            uint64_t f0x68_64;  \
            uint64_t f0x70_64;  \
            uint64_t f0x78_64; \
            uint8_t _pad_0x80[2]; \
            uint16_t f0x82_16; \
            uint8_t _pad_0x84[4]; \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[7]; \
            uint64_t f0x90_64;  \
            uint16_t f0x98_16; \
            uint16_t f0x9a_16; \
            uint8_t _pad_0x9c[4]; \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint32_t f0xa8_32; \
            uint32_t f0xac_32; \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint32_t f0xc8_32; \
            uint32_t f0xcc_32; \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint32_t f0xd8_32; \
            uint32_t f0xdc_32; \
            uint32_t f0xe0_32; \
            uint32_t f0xe4_32; \
            uint32_t f0xe8_32; \
            uint32_t f0xec_32; \
            uint32_t f0xf0_32; \
            uint32_t f0xf4_32; \
            uint32_t f0xf8_32; \
            uint32_t f0xfc_32; \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
            uint32_t f0x108_32; \
            uint32_t f0x10c_32; \
            uint32_t f0x110_32; \
            uint32_t f0x114_32; \
            uint32_t f0x118_32; \
            uint8_t _pad_0x11c[4]; \
            uint64_t f0x120_64;  \
            uint16_t f0x128_16; \
            uint16_t f0x12a_16; \
            uint8_t _pad_0x12c[4]; \
            uint64_t f0x130_64;  \
            uint16_t f0x138_16; \
            uint16_t f0x13a_16; \
            uint8_t _pad_0x13c[12]; \
            uint32_t f0x148_32; \
            uint32_t f0x14c_32; \
            uint32_t f0x150_32; \
            uint32_t f0x154_32; \
            uint32_t f0x158_32; \
            uint32_t f0x15c_32; \
            uint32_t f0x160_32; \
            uint32_t f0x164_32; \
            uint32_t f0x168_32; \
            uint32_t f0x16c_32; \
            uint8_t _pad_0x170[4]; \
            uint32_t f0x174_32; \
            uint32_t f0x178_32; \
            uint8_t _pad_0x17c[12]; \
            uint64_t f0x188_64;  \
            uint16_t f0x190_16; \
            uint16_t f0x192_16; \
            uint8_t _pad_0x194[4]; \
            uint64_t f0x198_64;  \
            uint16_t f0x1a0_16; \
            uint16_t f0x1a2_16; \
            uint8_t _pad_0x1a4[4]; \
            uint64_t f0x1a8_64;  \
            uint16_t f0x1b0_16; \
            uint16_t f0x1b2_16; \
            uint8_t _pad_0x1b4[4]; \
            uint64_t f0x1b8_64;  \
            uint16_t f0x1c0_16; \
            uint16_t f0x1c2_16; \
            uint8_t _pad_0x1c4[4]; \
            uint64_t f0x1c8_64;  \
            uint16_t f0x1d0_16; \
            uint16_t f0x1d2_16; \
            uint8_t _pad_0x1d4[4]; \
            uint64_t f0x1d8_64;  \
            uint16_t f0x1e0_16; \
            uint16_t f0x1e2_16; \
            uint8_t _pad_0x1e4[4]; \
            uint64_t f0x1e8_64;  \
            uint16_t f0x1f0_16; \
            uint16_t f0x1f2_16; \
            uint8_t _pad_0x1f4[4]; \
            uint64_t f0x1f8_64;  \
            uint16_t f0x200_16; \
            uint16_t f0x202_16; \
            uint8_t _pad_0x204[4]; \
            uint64_t f0x208_64;  \
            uint16_t f0x210_16; \
            uint16_t f0x212_16; \
            uint8_t _pad_0x214[4]; \
            uint8_t f0x218_8; \
            uint8_t _pad_0x219[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[52]; \
            uint64_t f0x3c_64; \
            uint8_t _pad1_0x44[84]; \
            uint32_t f0x98_32; \
            uint8_t _pad1_0x9c[20]; \
            uint64_t f0xb0_64; \
            uint64_t f0xb8_64; \
            uint8_t _pad1_0xc0[20]; \
            uint64_t f0xd4_64; \
            uint64_t f0xdc_64; \
            uint8_t _pad1_0xe4[20]; \
            uint64_t f0xf8_64; \
            uint64_t f0x100_64; \
            uint8_t _pad1_0x108[32]; \
            uint32_t f0x128_32; \
            uint8_t _pad1_0x12c[12]; \
            uint32_t f0x138_32; \
            uint8_t _pad1_0x13c[56]; \
            uint64_t f0x174_64; \
            uint8_t _pad1_0x17c[20]; \
            uint32_t f0x190_32; \
            uint8_t _pad1_0x194[12]; \
            uint32_t f0x1a0_32; \
            uint8_t _pad1_0x1a4[12]; \
            uint32_t f0x1b0_32; \
            uint8_t _pad1_0x1b4[12]; \
            uint32_t f0x1c0_32; \
            uint8_t _pad1_0x1c4[12]; \
            uint32_t f0x1d0_32; \
            uint8_t _pad1_0x1d4[12]; \
            uint32_t f0x1e0_32; \
            uint8_t _pad1_0x1e4[12]; \
            uint32_t f0x1f0_32; \
            uint8_t _pad1_0x1f4[12]; \
            uint32_t f0x200_32; \
            uint8_t _pad1_0x204[12]; \
            uint32_t f0x210_32; \
        }; \
    };
struct class_1463d2ef0 { union { struct class_1463d2ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d2ef0 
#ifdef __cplusplus
struct class_1463d2ef0 * ctor(); struct class_1463d2ef0 * deleting_dtor(uint32_t a2); void dtor(); void sub_14138d070(); void sub_14138d250(); void sub_14138d430(); void sub_14138d620(); void sub_1455122e0(struct s_140007b80_0 *a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2ef0) == 544, "");
#define FD_FIELDS_class_1463d2f20 FD_FIELDS_class_1463d2ef0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x220[8]; \
            uint64_t f0x228_64;  \
            uint16_t f0x230_16; \
            uint16_t f0x232_16; \
            uint8_t _pad_0x234[4]; \
            uint64_t f0x238_64; \
            uint32_t f0x240_32; \
            uint8_t _pad_0x244[4]; \
            uint32_t f0x248_32; \
            uint32_t f0x24c_32; \
            uint8_t f0x250_8; \
            uint8_t _pad_0x251[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x220[16]; \
            uint32_t f0x230_32; \
            uint8_t _pad1_0x234[14]; \
            uint16_t f0x242_16; \
            uint8_t _pad1_0x244[4]; \
            uint64_t f0x248_64; \
        }; \
    };
struct class_1463d2f20 { union { struct class_1463d2f20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d2f20 
#ifdef __cplusplus
struct class_1463d2f20 * ctor(); struct class_1463d2f20 * deleting_dtor(uint32_t a2); void dtor(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2f20) == 600, "");
struct s_14138cd20_32 {
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64;
    uint16_t f0x230_16;
    uint8_t _pad_0x232[22];
    uint32_t f0x248_32;
    uint32_t f0x24c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138cd20_32) == 592, "");

struct class_1463d2f20;


#ifdef __cplusplus
}
#endif
