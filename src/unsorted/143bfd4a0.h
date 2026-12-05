#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1402f0b40.h"

#define FD_SLOTS_class_146561d10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall;
struct class_146561d10_vtbl { FD_SLOTS_class_146561d10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146561d10_vtbl) == 24, "");
#define FD_SLOTS_class_146561d28 FD_SLOTS_class_1465c1168
struct class_146561d28_vtbl { FD_SLOTS_class_146561d28 } __attribute__((packed));
_Static_assert(sizeof(struct class_146561d28_vtbl) == 8, "");
#define FD_FIELDS_class_146561d10 \
    uint8_t _pad_0x8[40]; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    union { uint64_t f0x38_64; struct class_146561d28 *f0x38_p; };
struct class_146561d10 { union { struct class_146561d10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146561d10 
#ifdef __cplusplus
struct class_146561d10 * deleting_dtor(uint64_t a2); void vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146561d10) == 64, "");
#define FD_FIELDS_class_146561d28 FD_FIELDS_class_1465c1168 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x38[16]; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint8_t _pad_0x50[12]; \
            uint64_t f0x5c_64; \
            uint32_t f0x64_32; \
            uint64_t f0x68_64;  \
            uint8_t _pad_0x70[32]; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[4]; \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint64_t f0xa0_64;  \
            uint8_t _pad_0xa8[16]; \
            uint16_t f0xb8_16; \
            uint8_t _pad_0xba[54]; \
            uint32_t f0xf0_32; \
            uint32_t f0xf4_32; \
            uint32_t f0xf8_32; \
            uint8_t f0xfc_8; \
            uint8_t _pad_0xfd[19]; \
            uint64_t f0x110_64; \
            uint8_t _pad_0x118[16]; \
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
            uint8_t _pad_0x1bc[20]; \
            uint32_t f0x1d0_32; \
            uint8_t _pad_0x1d4[20]; \
            uint32_t f0x1e8_32; \
            uint8_t _pad_0x1ec[20]; \
            uint32_t f0x200_32; \
            uint8_t _pad_0x204[20]; \
            uint32_t f0x218_32; \
            uint8_t _pad_0x21c[20]; \
            uint32_t f0x230_32; \
            uint8_t _pad_0x234[20]; \
            uint32_t f0x248_32; \
            uint8_t _pad_0x24c[20]; \
            uint32_t f0x260_32; \
            uint8_t _pad_0x264[20]; \
            uint32_t f0x278_32; \
            uint8_t _pad_0x27c[20]; \
            uint32_t f0x290_32; \
            uint8_t _pad_0x294[4]; \
            uint64_t f0x298_64;  \
            uint8_t _pad_0x2a0[32]; \
            uint32_t f0x2c0_32; \
            uint8_t _pad_0x2c4[4]; \
            uint32_t f0x2c8_32; \
            uint32_t f0x2cc_32; \
            uint8_t _pad_0x2d0[16]; \
            uint8_t f0x2e0_8; \
            uint8_t _pad_0x2e1[23]; \
            uint8_t f0x2f8_8; \
            uint8_t _pad_0x2f9[23]; \
            uint8_t f0x310_8; \
            uint8_t _pad_0x311[23]; \
            uint8_t f0x328_8; \
            uint8_t _pad_0x329[23]; \
            uint8_t f0x340_8; \
            uint8_t _pad_0x341[23]; \
            uint8_t f0x358_8; \
            uint8_t _pad_0x359[23]; \
            uint8_t f0x370_8; \
            uint8_t _pad_0x371[23]; \
            uint8_t f0x388_8; \
            uint8_t _pad_0x389[23]; \
            uint16_t f0x3a0_16; \
            uint8_t _pad_0x3a2[22]; \
            uint8_t f0x3b8_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38[40]; \
            uint32_t f0x60_32; \
            uint8_t _pad1_0x64[612]; \
            uint64_t f0x2c8_64; \
        }; \
    };
struct class_146561d28 { union { struct class_146561d28_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146561d28 
#ifdef __cplusplus
struct class_146561d28 * ctor(struct class_146561d28 *a2); struct class_146561d28 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146561d28) == 953, "");

struct class_146561d10;


#ifdef __cplusplus
}
#endif
