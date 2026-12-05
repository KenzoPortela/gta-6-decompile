#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146383c90 \
    fn_t vf0;
struct class_146383c90_vtbl { FD_SLOTS_class_146383c90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146383c90_vtbl) == 8, "");
#define FD_FIELDS_class_146383c90 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[40]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint8_t _pad_0x48[4]; \
            uint8_t f0x4c_8; \
            uint8_t f0x4d_8; \
            uint8_t f0x4e_8; \
            uint8_t f0x4f_8; \
            uint8_t f0x50_8; \
            uint8_t f0x51_8; \
            uint8_t _pad_0x52[6]; \
            uint8_t f0x58_8; \
            uint8_t f0x59_8; \
            uint8_t f0x5a_8; \
            uint8_t _pad_0x5b[1]; \
            uint32_t f0x5c_32; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint64_t f0x68_64;  \
            uint64_t f0x70_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[40]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[20]; \
            uint32_t f0x4c_32; \
            uint8_t _pad1_0x50[8]; \
            uint16_t f0x58_16; \
            uint8_t _pad1_0x5a[2]; \
            uint64_t f0x5c_64; \
        }; \
    };
struct class_146383c90 { union { struct class_146383c90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146383c90 
#ifdef __cplusplus
struct class_146383c90 * ctor(uint64_t a2); struct class_146383c90 * vf0(uint32_t a2); uint64_t sub_142e15380(float a2, float a3, uint8_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint64_t a8);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146383c90) == 120, "");

struct class_146383c90;

extern const uint8_t g_146383c90[];


#ifdef __cplusplus
}
#endif
