#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14650f5e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_14650f5e0_vtbl { FD_SLOTS_class_14650f5e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650f5e0_vtbl) == 136, "");
#define FD_FIELDS_class_14650f5e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[8]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[7]; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[3]; \
            uint32_t f0x4f_32; \
            uint8_t _pad_0x53[4]; \
            uint64_t f0x57_64; \
            uint8_t _pad_0x5f[5]; \
            uint8_t f0x64_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[40]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad1_0x3c[12]; \
            uint64_t f0x48_64;  \
            uint16_t f0x50_16; \
            uint16_t f0x52_16; \
            uint8_t _pad1_0x54[8]; \
            uint64_t f0x5c_64; \
        }; \
    };
struct class_14650f5e0 { union { struct class_14650f5e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650f5e0 
#ifdef __cplusplus
int32_t sub_14178a970(struct s_140003fc0_0 *a2, struct s_140051d40_34 *a3); struct class_14650f5e0 * class_1463f8c50__deleting_dtor(uint32_t a2); struct class_14650f5e0 * ctor(); uint64_t class_1463f8c50__vf5_off1(); uint64_t vf5(void *a2, uint64_t a3); void * class_1463f8c50__vf4_off1(void *a2, struct s_140007210_32 *a3); void class_1463f8c50__vf12_off1(struct s_140007210_32 *a2, struct s_140c192b0_35 *a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650f5e0) == 101, "");

struct class_14650f5e0;


#ifdef __cplusplus
}
#endif
