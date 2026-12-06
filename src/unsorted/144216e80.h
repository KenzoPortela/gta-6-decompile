#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146641540 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146641540_vtbl { FD_SLOTS_class_146641540 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641540_vtbl) == 24, "");
#define FD_SLOTS_class_146648280 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146648280_vtbl { FD_SLOTS_class_146648280 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648280_vtbl) == 48, "");
#define FD_FIELDS_class_146641540 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_146641540 { union { struct class_146641540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641540 
#ifdef __cplusplus
struct class_146641540 * ctor(); struct class_146648280 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641540) == 40, "");
#define FD_FIELDS_class_146648280 \
    union { uint64_t f0x8_64; struct class_146641540 *f0x8_p; }; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    union { uint32_t f0x1c_32; float f0x1c_f32; }; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    union { uint32_t f0x28_32; float f0x28_f32; }; \
    union { uint32_t f0x2c_32; float f0x2c_f32; };
struct class_146648280 { union { struct class_146648280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648280 
#ifdef __cplusplus
uint64_t sub_144216e80(); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648280) == 48, "");
#define s_144216e80_32 class_146641540
#define s_144216e80_0 class_146648280

struct class_146648280;

extern const uint8_t g_1465b72c0[];

void sub_144216f90(int32_t a1);

#ifdef __cplusplus
}
#endif
