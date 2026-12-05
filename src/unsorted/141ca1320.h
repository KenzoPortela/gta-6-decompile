#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1404719e0.h"

#define FD_SLOTS_class_1465bf220 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1465bf220_vtbl { FD_SLOTS_class_1465bf220 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf220_vtbl) == 112, "");
#define FD_SLOTS_class_146647580 FD_SLOTS_class_146647b40
struct class_146647580_vtbl { FD_SLOTS_class_146647580 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647580_vtbl) == 32, "");
#define FD_FIELDS_class_1465bf220 FD_FIELDS_class_1466c7160 \
    union { uint32_t f0x410_32; float f0x410_f32; }; \
    union { uint32_t f0x414_32; float f0x414_f32; }; \
    uint8_t _pad_0x418[8]; \
    union { uint32_t f0x420_32; float f0x420_f32; }; \
    union { uint32_t f0x424_32; float f0x424_f32; }; \
    union { uint32_t f0x428_32; float f0x428_f32; }; \
    union { uint32_t f0x42c_32; float f0x42c_f32; }; \
    union { uint32_t f0x430_32; float f0x430_f32; }; \
    uint32_t f0x434_32; \
    uint32_t f0x438_32; \
    uint8_t _pad_0x43c[4]; \
    union { uint32_t f0x440_32; float f0x440_f32; }; \
    union { uint32_t f0x444_32; float f0x444_f32; }; \
    uint32_t f0x448_32; \
    union { uint32_t f0x44c_32; float f0x44c_f32; };
struct class_1465bf220 { union { struct class_1465bf220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bf220 
#ifdef __cplusplus
struct class_1465bf220 * ctor(struct class_146647580 *a2); struct class_1465bf220 * deleting_dtor_2(uint32_t a2); void deleting_dtor(); void sub_14425c4c0(); void vf5(); void vf8(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf220) == 1104, "");
#define FD_FIELDS_class_146647580 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[36]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint8_t _pad_0x48[8]; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            uint8_t _pad_0x58[8]; \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            union { uint32_t f0x64_32; float f0x64_f32; }; \
            uint8_t _pad_0x68[8]; \
            union { uint32_t f0x70_32; float f0x70_f32; }; \
            union { uint32_t f0x74_32; float f0x74_f32; }; \
            union { uint32_t f0x78_32; float f0x78_f32; }; \
            union { uint32_t f0x7c_32; float f0x7c_f32; }; \
            union { uint32_t f0x80_32; float f0x80_f32; }; \
            uint32_t f0x84_32; \
            uint32_t f0x88_32; \
            union { uint32_t f0x8c_32; float f0x8c_f32; }; \
            union { uint32_t f0x90_32; float f0x90_f32; }; \
            union { uint32_t f0x94_32; float f0x94_f32; }; \
            union { uint32_t f0x98_32; float f0x98_f32; }; \
            uint8_t _pad_0x9c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[48]; \
            uint64_t f0x40_64; \
            uint8_t _pad1_0x48[56]; \
            uint64_t f0x80_64; \
        }; \
    };
struct class_146647580 { union { struct class_146647580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647580 
#ifdef __cplusplus
struct class_1465ba610 * vf1(); struct class_146647580 * ctor(); struct class_146647580 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647580) == 160, "");

struct class_1465bf220;
struct class_146647580;

extern const uint8_t g_1465bf220[];


#ifdef __cplusplus
}
#endif
