#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14669b950 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14669b950_vtbl { FD_SLOTS_class_14669b950 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669b950_vtbl) == 24, "");
#define FD_FIELDS_class_14669b950 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[24]; \
            uint64_t f0x20_64; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint8_t _pad_0x38[4]; \
            uint32_t f0x3c_32; \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[1]; \
            uint8_t f0x42_8; \
            uint8_t f0x43_8; \
            uint8_t _pad_0x44[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[36]; \
            uint64_t f0x2c_64; \
        }; \
    };
struct class_14669b950 { union { struct class_14669b950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669b950 
#ifdef __cplusplus
struct class_14669b950 * vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669b950) == 80, "");

extern const uint8_t g_14669b950[];

uint64_t sub_14172c8a0(uint32_t a1, float a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
