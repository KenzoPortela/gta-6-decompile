#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146680850 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146680850_vtbl { FD_SLOTS_class_146680850 } __attribute__((packed));
_Static_assert(sizeof(struct class_146680850_vtbl) == 56, "");
#define FD_FIELDS_class_146680850 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x8_32; float f0x8_f32; }; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            uint32_t f0x14_32; \
            uint16_t f0x18_16; \
            uint8_t _pad_0x1a[30]; \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[160]; \
            uint64_t f0xe0_64; \
            uint8_t _pad_0xe8[208]; \
            uint32_t f0x1b8_32; \
            uint8_t _pad_0x1bc[28]; \
            union { uint32_t f0x1d8_32; float f0x1d8_f32; }; \
            uint8_t _pad_0x1dc[4]; \
            uint64_t f0x1e0_64; \
            uint32_t f0x1e8_32; \
            uint8_t _pad_0x1ec[4]; \
            uint64_t f0x1f0_64; \
            uint32_t f0x1f8_32; \
            uint8_t _pad_0x1fc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146680850 { union { struct class_146680850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146680850 
#ifdef __cplusplus
float vf2(); float vf4(uint128_t a2, void *a3); struct class_146680850 * vf0(uint32_t a2); uint64_t vf3(); uint64_t vf6(struct class_14668b450 *a2, struct s_14001b020_1 *a3); void vf5(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146680850) == 512, "");

struct class_146680850;


#ifdef __cplusplus
}
#endif
