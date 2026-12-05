#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143184220_32 s_1400095e0_32
#define s_143184220_33 s_140061300_0

#define FD_SLOTS_class_1465e5c60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall; \
    fn_t vf11__purecall; \
    fn_t vf12__purecall; \
    fn_t vf13__purecall; \
    fn_t vf14__purecall; \
    fn_t vf15; \
    fn_t vf16__purecall; \
    fn_t vf17__purecall;
struct class_1465e5c60_vtbl { FD_SLOTS_class_1465e5c60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5c60_vtbl) == 144, "");
#define FD_FIELDS_class_1465e5c60 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            union { uint64_t f0x10_64; struct class_1463d19b0 *f0x10_p; }; \
            union { uint64_t f0x18_64; struct class_1463d19d0 *f0x18_p; }; \
            uint8_t _pad_0x20[4]; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            uint8_t _pad_0x28[8]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[16]; \
            uint64_t f0x44_64; \
            uint32_t f0x4c_32; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[3]; \
            uint64_t f0x54_64; \
            uint8_t _pad_0x5c[4]; \
            uint8_t f0x60_8; \
            uint8_t _pad_0x61[7]; \
            uint64_t f0x68_64;  \
            uint16_t f0x70_16; \
            uint8_t _pad_0x72[14]; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint8_t _pad_0x88[8]; \
            uint64_t f0x90_64;  \
            uint8_t _pad_0x98[408]; \
            uint32_t f0x230_32; \
            uint8_t _pad_0x234[2]; \
            uint8_t f0x236_8; \
            uint8_t f0x237_8; \
            uint8_t f0x238_8; \
            uint8_t f0x239_8; \
            uint8_t f0x23a_8; \
            uint8_t _pad_0x23b[1]; \
            uint8_t f0x23c_8; \
            uint8_t f0x23d_8; \
            uint8_t f0x23e_8; \
            uint8_t f0x23f_8; \
            uint8_t f0x240_8; \
            uint8_t f0x241_8; \
            uint8_t f0x242_8; \
            uint8_t f0x243_8; \
            uint8_t f0x244_8; \
            uint8_t f0x245_8; \
            uint8_t f0x246_8; \
            uint8_t _pad_0x247[1]; \
            uint8_t f0x248_8; \
            uint8_t f0x249_8; \
            uint8_t f0x24a_8; \
            uint8_t f0x24b_8; \
            uint32_t f0x24c_32; \
            uint16_t f0x250_16; \
            uint8_t f0x252_8; \
            uint8_t f0x253_8; \
            uint8_t f0x254_8; \
            uint8_t f0x255_8; \
            uint16_t f0x256_16; \
            uint8_t f0x258_8; \
            uint32_t f0x259_32; \
            uint8_t _pad_0x25d[3]; \
            uint8_t f0x260_8; \
            uint8_t f0x261_8; \
            uint8_t f0x262_8; \
            uint8_t _pad_0x263[3]; \
            uint8_t f0x266_8; \
            uint8_t _pad_0x267[2]; \
            uint8_t f0x269_8; \
            uint16_t f0x26a_16; \
            uint32_t f0x26c_32; \
            uint8_t f0x270_8; \
            uint16_t f0x271_16; \
            uint8_t _pad_0x273[1]; \
            uint64_t f0x274_64; \
            uint16_t f0x27c_16; \
            uint8_t f0x27e_8; \
            uint8_t _pad_0x27f[1]; \
            uint32_t f0x280_32; \
            uint32_t f0x284_32; \
            uint8_t _pad_0x288[8]; \
            uint64_t f0x290_64;  \
            uint8_t _pad_0x298[296]; \
            uint32_t f0x3c0_32; \
            uint32_t f0x3c4_32; \
            uint64_t f0x3c8_64;  \
            uint8_t _pad_0x3d0[576]; \
            uint32_t f0x610_32; \
            uint32_t f0x614_32; \
            uint64_t f0x618_64;  \
            uint8_t _pad_0x620[160]; \
            uint64_t f0x6c0_64; \
            uint64_t f0x6c8_64; \
            uint32_t f0x6d0_32; \
            uint8_t _pad_0x6d4[8]; \
            uint32_t f0x6dc_32; \
            uint8_t f0x6e0_8; \
            uint8_t _pad_0x6e1[3]; \
            uint64_t f0x6e4_64; \
            uint32_t f0x6ec_32; \
            uint8_t f0x6f0_8; \
            uint8_t _pad_0x6f1[3]; \
            uint64_t f0x6f4_64; \
            uint8_t f0x6fc_8; \
            uint8_t _pad_0x6fd[3]; \
            uint64_t f0x700_64; \
            uint64_t f0x708_64; \
            uint8_t f0x710_8; \
            uint8_t f0x711_8; \
            uint8_t _pad_0x712[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[104]; \
            uint32_t f0x70_32; \
            uint8_t _pad1_0x74[12]; \
            uint64_t f0x80_64; \
            uint8_t _pad1_0x88[427]; \
            uint32_t f0x233_32; \
            uint8_t _pad1_0x237[1]; \
            uint64_t f0x238_64; \
            uint8_t _pad1_0x240[5]; \
            uint32_t f0x245_32; \
            uint16_t f0x249_16; \
            uint8_t _pad1_0x24b[5]; \
            uint64_t f0x250_64; \
            uint8_t _pad1_0x258[2]; \
            uint8_t f0x25a_8; \
            uint8_t f0x25b_8; \
            uint8_t f0x25c_8; \
            uint8_t _pad1_0x25d[4]; \
            uint64_t f0x261_64; \
            uint8_t _pad1_0x269[4]; \
            uint16_t f0x26d_16; \
            uint8_t _pad1_0x26f[337]; \
            uint64_t f0x3c0_64; \
            uint8_t _pad1_0x3c8[584]; \
            uint64_t f0x610_64; \
            uint8_t _pad1_0x618[249]; \
            uint32_t f0x711_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[565]; \
            uint64_t f0x23d_64; \
            uint8_t _pad2_0x245[23]; \
            uint32_t f0x25c_32; \
        }; \
    };
struct class_1465e5c60 { union { struct class_1465e5c60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e5c60 
#ifdef __cplusplus
struct class_1465e5c60 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5c60) == 1813, "");
#define s_1431843b0_0 class_1463d1380

struct class_1463d1380;

extern const uint8_t g_1463d1380[];
extern const uint8_t g_1463d19d0[];

void sub_1431843b0(struct class_1463d1380 *a1);

#ifdef __cplusplus
}
#endif
