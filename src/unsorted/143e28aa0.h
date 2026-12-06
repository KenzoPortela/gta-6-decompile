#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655bb80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14655bb80_vtbl { FD_SLOTS_class_14655bb80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655bb80_vtbl) == 32, "");
#define FD_FIELDS_class_14655bb80 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[16]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64;  \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64;  \
            uint16_t f0x50_16; \
            uint16_t f0x52_16; \
            uint8_t _pad_0x54[4]; \
            uint64_t f0x58_64;  \
            uint16_t f0x60_16; \
            uint16_t f0x62_16; \
            uint8_t _pad_0x64[4]; \
            uint64_t f0x68_64;  \
            uint16_t f0x70_16; \
            uint16_t f0x72_16; \
            uint8_t _pad_0x74[4]; \
            uint64_t f0x78_64;  \
            uint16_t f0x80_16; \
            uint16_t f0x82_16; \
            uint8_t _pad_0x84[4]; \
            uint64_t f0x88_64; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[4]; \
            uint64_t f0x98_64;  \
            uint16_t f0xa0_16; \
            uint16_t f0xa2_16; \
            uint8_t _pad_0xa4[4]; \
            uint64_t f0xa8_64;  \
            uint16_t f0xb0_16; \
            uint16_t f0xb2_16; \
            uint8_t _pad_0xb4[4]; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[140]; \
            uint64_t f0x148_64;  \
            uint16_t f0x150_16; \
            uint16_t f0x152_16; \
            uint8_t _pad_0x154[4]; \
            uint32_t f0x158_32; \
            uint8_t _pad_0x15c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[12]; \
            uint32_t f0x30_32; \
            uint8_t _pad1_0x34[12]; \
            uint32_t f0x40_32; \
            uint8_t _pad1_0x44[12]; \
            uint32_t f0x50_32; \
            uint8_t _pad1_0x54[12]; \
            uint32_t f0x60_32; \
            uint8_t _pad1_0x64[12]; \
            uint32_t f0x70_32; \
            uint8_t _pad1_0x74[12]; \
            uint32_t f0x80_32; \
            uint8_t _pad1_0x84[28]; \
            uint32_t f0xa0_32; \
            uint8_t _pad1_0xa4[12]; \
            uint32_t f0xb0_32; \
            uint8_t _pad1_0xb4[156]; \
            uint32_t f0x150_32; \
        }; \
    };
struct class_14655bb80 { union { struct class_14655bb80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655bb80 
#ifdef __cplusplus
struct class_14655bb80 * ctor(); struct class_14655bb80 * deleting_dtor(uint32_t a2); struct class_14655bb80 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655bb80) == 352, "");

struct class_14655bb80;

struct class_14655bb80 *sub_143e28aa0(void);

#ifdef __cplusplus
}
#endif
