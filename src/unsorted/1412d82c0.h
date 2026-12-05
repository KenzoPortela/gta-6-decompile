#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412d8350_33 s_141162a40_36
#define s_1412d8350_35 s_141162a40_37
#define s_1412d8350_34 s_141162a40_44
#define s_1412d8350_36 s_140003fc0_36

#define FD_SLOTS_class_1466cc9a0 \
    fn_t vf0;
struct class_1466cc9a0_vtbl { FD_SLOTS_class_1466cc9a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466cc9a0_vtbl) == 8, "");
#define FD_SLOTS_class_1466cc9a8 \
    fn_t vf0_deleting_dtor;
struct class_1466cc9a8_vtbl { FD_SLOTS_class_1466cc9a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466cc9a8_vtbl) == 8, "");
#define FD_FIELDS_class_1466cc9a0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x8_32; float f0x8_f32; }; \
            uint32_t f0xc_32; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t _pad_0x12[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint16_t f0x10_16; \
        }; \
    };
struct class_1466cc9a0 { union { struct class_1466cc9a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466cc9a0 
#ifdef __cplusplus
float sub_144a3deb0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466cc9a0) == 24, "");
#define FD_FIELDS_class_1466cc9a8 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x8_32; float f0x8_f32; }; \
            uint32_t f0xc_32; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[3]; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[8]; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint16_t f0x44_16; \
            uint16_t f0x46_16; \
            uint32_t f0x48_32; \
            uint8_t f0x4c_8; \
            uint8_t _pad_0x4d[3]; \
            uint8_t f0x50_8; \
            uint8_t f0x51_8; \
            uint8_t f0x52_8; \
            uint8_t _pad_0x53[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint64_t f0x14_64; \
            uint64_t f0x1c_64; \
            uint8_t _pad1_0x24[28]; \
            uint64_t f0x40_64; \
            uint8_t _pad1_0x48[8]; \
            uint16_t f0x50_16; \
        }; \
    };
struct class_1466cc9a8 { union { struct class_1466cc9a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466cc9a8 
#ifdef __cplusplus
struct class_1466cc9a8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466cc9a8) == 88, "");
struct s_1412d8350_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d8350_32) == 24, "");
#define s_1412d8350_0 class_1463fa7c0

struct class_1466cb1e0;
#define s_1412d8350_0 class_1463fa7c0
struct class_1463fa7c0;

uint64_t sub_1412d8350(struct s_1412d8350_0 *a1);

#ifdef __cplusplus
}
#endif
