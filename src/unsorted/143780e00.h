#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146509bb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146509bb0_vtbl { FD_SLOTS_class_146509bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146509bb0_vtbl) == 40, "");
#define FD_SLOTS_class_14650efa0 FD_SLOTS_class_146509bb0
struct class_14650efa0_vtbl { FD_SLOTS_class_14650efa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650efa0_vtbl) == 40, "");
#define FD_FIELDS_class_146509bb0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t _pad_0x10[16]; \
            uint32_t f0x20_32; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            uint8_t _pad_0x28[4]; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
            uint64_t f0x30_64; \
            uint8_t _pad_0x38[4]; \
            uint32_t f0x3c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[25]; \
            uint8_t f0x21_8; \
        }; \
    };
struct class_146509bb0 { union { struct class_146509bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146509bb0 
#ifdef __cplusplus
struct class_146509bb0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146509bb0) == 64, "");
#define FD_FIELDS_class_14650efa0 FD_FIELDS_class_146509bb0 \
    uint8_t _pad_0x40[16]; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[12];
struct class_14650efa0 { union { struct class_14650efa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650efa0 
#ifdef __cplusplus
struct class_14667b090 * vf2(void *a2); uint128_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650efa0) == 96, "");

struct class_14650efa0;

extern const uint8_t g_14650efa0[];

struct class_14650efa0 *sub_143780e00(void);

#ifdef __cplusplus
}
#endif
