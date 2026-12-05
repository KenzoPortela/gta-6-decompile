#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141370f70_32 s_140001550_32
#define s_141370f70_33 s_140003a10_33
#define s_141370f70_34 s_140003fc0_33

#define FD_SLOTS_class_1461f5cb0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1461f5cb0_vtbl { FD_SLOTS_class_1461f5cb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f5cb0_vtbl) == 40, "");
#define FD_FIELDS_class_1461f5cb0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[16]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint8_t _pad_0x48[20]; \
            uint32_t f0x5c_32; \
            uint8_t _pad_0x60[16]; \
            uint64_t f0x70_64;  \
            uint64_t f0x78_64;  \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[4]; \
            uint64_t f0x88_64;  \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[12]; \
            uint64_t f0xa0_64;  \
            uint64_t f0xa8_64;  \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[4]; \
            uint64_t f0xb8_64;  \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[12]; \
            uint64_t f0xd0_64;  \
            uint8_t _pad_0xd8[8]; \
            uint64_t f0xe0_64;  \
            uint8_t _pad_0xe8[8]; \
            uint64_t f0xf0_64;  \
            uint8_t _pad_0xf8[8]; \
            uint64_t f0x100_64;  \
            uint8_t _pad_0x108[8]; \
            uint64_t f0x110_64;  \
            uint8_t _pad_0x118[8]; \
            uint64_t f0x120_64;  \
            uint8_t _pad_0x128[8]; \
            uint64_t f0x130_64;  \
            uint64_t f0x138_64; \
            uint32_t f0x140_32; \
            uint8_t _pad_0x144[4]; \
            uint64_t f0x148_64; \
            uint32_t f0x150_32; \
            uint8_t _pad_0x154[4]; \
            uint64_t f0x158_64;  \
            uint64_t f0x160_64;  \
            uint32_t f0x168_32; \
            uint8_t _pad_0x16c[4]; \
            uint64_t f0x170_64;  \
            uint32_t f0x178_32; \
            uint8_t _pad_0x17c[4]; \
            uint32_t f0x180_32; \
            uint32_t f0x184_32; \
            uint64_t f0x188_64; \
            uint64_t f0x190_64; \
            uint8_t _pad_0x198[16]; \
            uint64_t f0x1a8_64; \
            uint32_t f0x1b0_32; \
            uint64_t f0x1b4_64; \
            uint8_t _pad_0x1bc[4]; \
            uint64_t f0x1c0_64;  \
            uint64_t f0x1c8_64;  \
            uint32_t f0x1d0_32; \
            uint32_t f0x1d4_32; \
            uint64_t f0x1d8_64; \
            uint64_t f0x1e0_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[44]; \
            uint32_t f0x34_32; \
            uint8_t _pad1_0x38[74]; \
            uint16_t f0x82_16; \
            uint8_t _pad1_0x84[14]; \
            uint16_t f0x92_16; \
            uint8_t _pad1_0x94[30]; \
            uint16_t f0xb2_16; \
            uint8_t _pad1_0xb4[14]; \
            uint16_t f0xc2_16; \
            uint8_t _pad1_0xc4[142]; \
            uint16_t f0x152_16; \
            uint8_t _pad1_0x154[22]; \
            uint16_t f0x16a_16; \
            uint8_t _pad1_0x16c[14]; \
            uint16_t f0x17a_16; \
        }; \
    };
struct class_1461f5cb0 { union { struct class_1461f5cb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f5cb0 
#ifdef __cplusplus
struct class_1461f5cb0 * ctor(); struct class_1461f5cb0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f5cb0) == 488, "");

struct class_1461f5ce0;

extern const uint8_t g_1461f5ce0[];


#ifdef __cplusplus
}
#endif
