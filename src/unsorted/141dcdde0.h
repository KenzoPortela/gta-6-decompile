#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e2800 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e2800_vtbl { FD_SLOTS_class_1463e2800 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2800_vtbl) == 72, "");
#define FD_FIELDS_class_1463e2800 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            uint8_t _pad_0x20[4]; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[64]; \
            uint64_t f0x68_64; \
            uint8_t _pad_0x70[31]; \
            uint32_t f0x8f_32; \
            uint8_t _pad_0x93[17]; \
            uint16_t f0xa4_16; \
            uint8_t _pad_0xa6[2]; \
            uint64_t f0xa8_64; \
            uint16_t f0xb0_16; \
            uint8_t f0xb2_8; \
            uint8_t _pad_0xb3[33]; \
            uint32_t f0xd4_32; \
            uint8_t _pad_0xd8[24]; \
            uint32_t f0xf0_32; \
            uint8_t _pad_0xf4[24]; \
            uint32_t f0x10c_32; \
            uint8_t _pad_0x110[24]; \
            uint32_t f0x128_32; \
            uint8_t _pad_0x12c[24]; \
            uint32_t f0x144_32; \
            uint8_t _pad_0x148[24]; \
            uint32_t f0x160_32; \
            uint8_t _pad_0x164[24]; \
            uint32_t f0x17c_32; \
            uint8_t _pad_0x180[24]; \
            uint32_t f0x198_32; \
            uint8_t _pad_0x19c[24]; \
            uint32_t f0x1b4_32; \
            uint8_t _pad_0x1b8[24]; \
            uint32_t f0x1d0_32; \
            uint8_t _pad_0x1d4[24]; \
            uint32_t f0x1ec_32; \
            uint8_t _pad_0x1f0[24]; \
            uint32_t f0x208_32; \
            uint8_t _pad_0x20c[24]; \
            uint32_t f0x224_32; \
            uint8_t _pad_0x228[24]; \
            uint32_t f0x240_32; \
            uint8_t _pad_0x244[24]; \
            uint32_t f0x25c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[157]; \
            uint8_t f0xa5_8; \
        }; \
    };
struct class_1463e2800 { union { struct class_1463e2800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2800 
#ifdef __cplusplus
struct class_1463e2800 * ctor(); struct class_1463e2850 * vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2800) == 608, "");

struct class_1463e2800;

extern const v256_t g_14616ef60;
extern const v256_t g_14616ef80;
extern const uint8_t g_1463e2800[];


#ifdef __cplusplus
}
#endif
