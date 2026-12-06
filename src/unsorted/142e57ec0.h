#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14638b5a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14638b5a0_vtbl { FD_SLOTS_class_14638b5a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638b5a0_vtbl) == 24, "");
#define FD_FIELDS_class_14638b5a0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[15]; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            uint8_t _pad_0x2c[4]; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            uint8_t _pad_0x3c[4]; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            uint8_t f0x44_8; \
            uint8_t f0x45_8; \
            uint8_t _pad_0x46[10]; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            uint8_t _pad_0x5c[20]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[60]; \
            uint16_t f0x44_16; \
        }; \
    };
struct class_14638b5a0 { union { struct class_14638b5a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638b5a0 
#ifdef __cplusplus
int32_t vf1(struct s_1401af390_1 *a2, struct s_142e57ef0_2 *a3, struct s_140060340_1 *a4, uint64_t a5); struct class_14638b5a0 * ctor(); struct class_14638b5a0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638b5a0) == 112, "");

struct class_14638b5a0;

struct class_14638b5a0 *sub_142e57ec0(void);

#ifdef __cplusplus
}
#endif
