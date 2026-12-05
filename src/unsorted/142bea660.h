#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633f1c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633f1c0_vtbl { FD_SLOTS_class_14633f1c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633f1c0_vtbl) == 40, "");
#define FD_FIELDS_class_14633f1c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[3]; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_14633f1c0 { union { struct class_14633f1c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633f1c0 
#ifdef __cplusplus
struct class_14633f1c0 * ctor(); uint64_t vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633f1c0) == 64, "");

struct class_14633f1c0;

void sub_142bea660(uint64_t a1, struct class_14633f1c0 *a2);

#ifdef __cplusplus
}
#endif
