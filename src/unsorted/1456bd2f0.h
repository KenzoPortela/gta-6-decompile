#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14640ad10 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8__purecall; \
    fn_t vf9; \
    fn_t vf10__purecall; \
    fn_t vf11__purecall;
struct class_14640ad10_vtbl { FD_SLOTS_class_14640ad10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14640ad10_vtbl) == 96, "");
#define FD_FIELDS_class_14640ad10 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[11]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[416]; \
            uint32_t f0x1c8_32; \
            uint8_t _pad_0x1cc[4]; \
            uint64_t f0x1d0_64;  \
            uint8_t _pad_0x1d8[16]; \
            uint32_t f0x1e8_32; \
            uint8_t _pad_0x1ec[4]; \
            uint64_t f0x1f0_64; \
            uint8_t _pad_0x1f8[8]; \
            uint64_t f0x200_64; \
            uint8_t _pad_0x208[8]; \
            uint32_t f0x210_32; \
            uint8_t _pad_0x214[17]; \
            uint64_t f0x225_64; \
            uint8_t _pad_0x22d[3]; \
            uint64_t f0x230_64; \
            uint8_t _pad_0x238[8]; \
            uint64_t f0x240_64; \
            uint8_t _pad_0x248[8]; \
            uint32_t f0x250_32; \
            uint8_t _pad_0x254[17]; \
            uint64_t f0x265_64; \
            uint8_t _pad_0x26d[3]; \
            uint64_t f0x270_64; \
            uint8_t _pad_0x278[8]; \
            uint64_t f0x280_64; \
            uint8_t _pad_0x288[8]; \
            uint32_t f0x290_32; \
            uint8_t _pad_0x294[17]; \
            uint64_t f0x2a5_64; \
            uint8_t _pad_0x2ad[3]; \
            uint64_t f0x2b0_64; \
            uint8_t _pad_0x2b8[8]; \
            uint64_t f0x2c0_64; \
            uint8_t _pad_0x2c8[8]; \
            uint32_t f0x2d0_32; \
            uint8_t _pad_0x2d4[17]; \
            uint64_t f0x2e5_64; \
            uint8_t _pad_0x2ed[3]; \
            uint64_t f0x2f0_64; \
            uint8_t _pad_0x2f8[8]; \
            uint64_t f0x300_64; \
            uint8_t _pad_0x308[8]; \
            uint32_t f0x310_32; \
            uint8_t _pad_0x314[17]; \
            uint64_t f0x325_64; \
            uint8_t _pad_0x32d[3]; \
            uint32_t f0x330_32; \
            uint8_t _pad_0x334[4]; \
            union { uint32_t f0x338_32; float f0x338_f32; }; \
            uint64_t f0x33c_64; \
            uint8_t f0x344_8; \
            uint8_t f0x345_8; \
            uint8_t f0x346_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[16]; \
            uint64_t f0x20_64; \
            uint8_t _pad1_0x28[784]; \
            uint64_t f0x338_64; \
            union { uint32_t f0x340_32; float f0x340_f32; }; \
            uint16_t f0x344_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[5]; \
            uint64_t f0xd_64; \
        }; \
    };
struct class_14640ad10 { union { struct class_14640ad10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14640ad10 
#ifdef __cplusplus
int8_t sub_145c6c6e0(uint64_t a2); struct class_14640ad10 * ctor(); uint64_t vf9(); void vf5(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14640ad10) == 839, "");

struct class_146402540;
struct class_14640ad10;

extern const uint8_t g_146402540[];
extern const uint8_t g_14640ad10[];


#ifdef __cplusplus
}
#endif
