#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b0ab0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463b0ab0_vtbl { FD_SLOTS_class_1463b0ab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0ab0_vtbl) == 48, "");
#define FD_FIELDS_class_1463b0ab0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            uint16_t f0x14_16; \
            uint8_t f0x16_8; \
            uint8_t _pad_0x17[1]; \
            union { uint64_t f0x18_64; struct class_1463b0950 *f0x18_p; }; \
            uint8_t _pad_0x20[16]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463b0ab0 { union { struct class_1463b0ab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b0ab0 
#ifdef __cplusplus
struct class_1463b0ab0 * ctor(struct class_1463b0950 *a2); uint128_t vf4(); void vf5(struct s_142fd3090_1 *a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0ab0) == 48, "");

struct class_1463b0ab0;

struct class_1463b0ab0 *sub_1416569e0(struct class_1463b0ab0 *a1);

#ifdef __cplusplus
}
#endif
