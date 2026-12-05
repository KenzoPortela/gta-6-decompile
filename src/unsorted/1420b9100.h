#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465b7b90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465b7b90_vtbl { FD_SLOTS_class_1465b7b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7b90_vtbl) == 72, "");
#define FD_FIELDS_class_1465b7b90 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1466459f0 *f0x8_p; }; \
            uint8_t _pad_0x10[32]; \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            union { uint32_t f0x44_32; float f0x44_f32; }; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            uint32_t f0x4c_32; \
            uint8_t _pad_0x50[4]; \
            uint32_t f0x54_32; \
            uint32_t f0x58_32; \
            uint8_t f0x5c_8; \
            uint8_t f0x5d_8; \
            uint8_t _pad_0x5e[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[60]; \
            uint64_t f0x44_64; \
            uint8_t _pad1_0x4c[8]; \
            uint64_t f0x54_64; \
        }; \
    };
struct class_1465b7b90 { union { struct class_1465b7b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b7b90 
#ifdef __cplusplus
int8_t sub_14421eb60(); struct class_1465b7b90 * ctor(struct class_1466459f0 *a2); struct class_1465b7b90 * vf3(uint32_t a2); uint64_t vf5(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7b90) == 96, "");

struct class_1465b7b90;


#ifdef __cplusplus
}
#endif
