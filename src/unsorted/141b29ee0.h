#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b29ee0_34 s_140003340_34

#define FD_SLOTS_class_1463b0a80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463b0a80_vtbl { FD_SLOTS_class_1463b0a80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0a80_vtbl) == 48, "");
#define FD_FIELDS_class_1463b0a80 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            union { uint64_t f0x18_64; struct class_1463b08d0 *f0x18_p; }; \
            uint8_t _pad_0x20[16]; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[31]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[36]; \
            uint8_t f0x80_8; \
            uint8_t _pad_0x81[15]; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[24]; \
            uint32_t f0xac_32; \
            uint8_t _pad_0xb0[4]; \
            uint8_t f0xb4_8; \
            uint8_t _pad_0xb5[11]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[120]; \
            uint16_t f0x80_16; \
            uint8_t _pad1_0x82[42]; \
            uint64_t f0xac_64; \
        }; \
    };
struct class_1463b0a80 { union { struct class_1463b0a80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b0a80 
#ifdef __cplusplus
struct class_1463b0a80 * ctor(struct class_1463b08d0 *a2); struct class_1463b0a80 * vf3(uint32_t a2); uint128_t vf4(); void vf5(struct s_141b29ee0_1 *a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0a80) == 192, "");
struct s_141b29ee0_1 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[10304];
    union { uint32_t f0x2870_32; float f0x2870_f32; };
    uint8_t _pad_0x2874[12];
    uint8_t f0x2880_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b29ee0_1) == 10369, "");
struct s_141b29ee0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[4];
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[3];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[107];
            uint32_t f0x9c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b29ee0_32) == 160, "");
struct s_141b29ee0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b29ee0_33) == 160, "");

struct class_1463b0a80;
struct s_141b29ee0_1;


#ifdef __cplusplus
}
#endif
