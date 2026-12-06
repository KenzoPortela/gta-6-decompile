#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461c22c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1461c22c0_vtbl { FD_SLOTS_class_1461c22c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c22c0_vtbl) == 56, "");
#define FD_FIELDS_class_1461c22c0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint8_t _pad_0x20[4]; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[8]; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            uint8_t _pad_0x38[4]; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            union { uint32_t f0x44_32; float f0x44_f32; }; \
            uint8_t _pad_0x48[4]; \
            uint32_t f0x4c_32; \
            uint8_t f0x50_8; \
            uint8_t f0x51_8; \
            uint8_t f0x52_8; \
            uint8_t f0x53_8; \
            uint8_t f0x54_8; \
            uint8_t _pad_0x55[1]; \
            uint8_t f0x56_8; \
            uint8_t f0x57_8; \
            uint8_t f0x58_8; \
            uint8_t f0x59_8; \
            uint8_t f0x5a_8; \
            uint8_t f0x5b_8; \
            uint8_t f0x5c_8; \
            uint8_t f0x5d_8; \
            uint8_t _pad_0x5e[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
            uint8_t _pad1_0x20[44]; \
            uint64_t f0x4c_64; \
            uint8_t _pad1_0x54[7]; \
            uint16_t f0x5b_16; \
        }; \
    };
struct class_1461c22c0 { union { struct class_1461c22c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c22c0 
#ifdef __cplusplus
struct class_1461c22c0 * ctor(); struct class_1461c22c0 * deleting_dtor(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c22c0) == 96, "");

struct class_1461c22c0;

extern const uint8_t g_1461c22c0[];

uint64_t sub_14238b630(uint64_t a1, struct class_1461c22c0 *a2);

#ifdef __cplusplus
}
#endif
