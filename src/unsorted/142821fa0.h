#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462f9b60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1462f9b60_vtbl { FD_SLOTS_class_1462f9b60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f9b60_vtbl) == 56, "");
#define FD_FIELDS_class_1462f9b60 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64; \
            uint8_t _pad_0x18[8]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            uint32_t f0x2c_32; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint8_t f0x44_8; \
            uint8_t _pad_0x45[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint64_t f0x28_64; \
            uint8_t _pad1_0x30[4]; \
            uint64_t f0x34_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[48]; \
            uint64_t f0x38_64; \
        }; \
    };
struct class_1462f9b60 { union { struct class_1462f9b60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f9b60 
#ifdef __cplusplus
float sub_142822120(uint32_t a2); int32_t vf2(); uint128_t vf3(struct s_1400016d0_33 *a2, uint8_t a3); void sub_142822090(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f9b60) == 72, "");

struct class_1462f9b60;


#ifdef __cplusplus
}
#endif
