#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461ce2d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461ce2d0_vtbl { FD_SLOTS_class_1461ce2d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ce2d0_vtbl) == 72, "");
#define FD_FIELDS_class_1461ce2d0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[1]; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[368]; \
            uint32_t f0x184_32; \
            uint8_t _pad_0x188[1016]; \
            uint32_t f0x580_32; \
            uint32_t f0x584_32; \
            uint32_t f0x588_32; \
            union { uint32_t f0x58c_32; float f0x58c_f32; }; \
            uint32_t f0x590_32; \
            uint32_t f0x594_32; \
            uint8_t _pad_0x598[4]; \
            union { uint32_t f0x59c_32; float f0x59c_f32; }; \
            uint32_t f0x5a0_32; \
            uint8_t _pad_0x5a4[8]; \
            union { uint32_t f0x5ac_32; float f0x5ac_f32; }; \
            uint8_t _pad_0x5b0[12]; \
            union { uint32_t f0x5bc_32; float f0x5bc_f32; }; \
            uint8_t _pad_0x5c0[12]; \
            union { uint32_t f0x5cc_32; float f0x5cc_f32; }; \
            uint32_t f0x5d0_32; \
            uint32_t f0x5d4_32; \
            uint32_t f0x5d8_32; \
            uint8_t _pad_0x5dc[276]; \
            union { uint32_t f0x6f0_32; float f0x6f0_f32; }; \
            union { uint32_t f0x6f4_32; float f0x6f4_f32; }; \
            uint8_t _pad_0x6f8[24]; \
            union { uint32_t f0x710_32; float f0x710_f32; }; \
            union { uint32_t f0x714_32; float f0x714_f32; }; \
            union { uint32_t f0x718_32; float f0x718_f32; }; \
            union { uint32_t f0x71c_32; float f0x71c_f32; }; \
            uint8_t _pad_0x720[8]; \
            union { uint32_t f0x728_32; float f0x728_f32; }; \
            union { uint32_t f0x72c_32; float f0x72c_f32; }; \
            uint8_t _pad_0x730[4]; \
            uint8_t f0x734_8; \
            uint8_t f0x735_8; \
            uint8_t _pad_0x736[26]; \
            uint8_t f0x750_8; \
            uint8_t f0x751_8; \
            uint8_t f0x752_8; \
            uint8_t f0x753_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint32_t f0xc_32; \
            uint16_t f0x10_16; \
            uint8_t _pad1_0x12[1798]; \
            uint64_t f0x718_64; \
            uint8_t _pad1_0x720[8]; \
            uint64_t f0x728_64; \
            uint8_t _pad1_0x730[32]; \
            uint32_t f0x750_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1461ce2d0 { union { struct class_1461ce2d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ce2d0 
#ifdef __cplusplus
struct class_1461ce2d0 * ctor(void *a2, uint32_t a3); struct class_1461ce2d0 * ctor_2(void *a2, uint32_t a3); struct class_1461ce2d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ce2d0) == 1876, "");

struct class_1461ce2d0;
struct class_1463dd760;

extern const uint8_t g_1461ce2d0[];
extern const uint8_t g_1463dd760[];


#ifdef __cplusplus
}
#endif
