#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140180fe0.h"

#define FD_SLOTS_class_14674ac10 FD_SLOTS_class_146639ac0 \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3;
struct class_14674ac10_vtbl { FD_SLOTS_class_14674ac10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14674ac10_vtbl) == 32, "");
#define FD_FIELDS_class_14674ac10 FD_FIELDS_class_146639ac0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            uint16_t f0x34_16; \
            uint8_t f0x36_8; \
            uint8_t f0x37_8; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            union { uint32_t f0x4c_32; float f0x4c_f32; }; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint32_t f0x60_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
            uint8_t _pad1_0x20[8]; \
            uint64_t f0x28_64; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[3]; \
            uint8_t f0x3b_8; \
            uint8_t _pad1_0x3c[4]; \
            union { uint64_t f0x40_64; struct class_1466314a8 *f0x40_p; }; \
            uint64_t f0x48_64; \
            uint64_t f0x50_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[44]; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x8[44]; \
            uint64_t f0x34_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad4_0x8[47]; \
            uint32_t f0x37_32; \
        }; \
    };
struct class_14674ac10 { union { struct class_14674ac10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14674ac10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14674ac10) == 100, "");

struct class_14674ac10;

extern const uint8_t g_14674ac10[];

struct class_14674ac10 *sub_142a23630(struct class_14674ac10 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
