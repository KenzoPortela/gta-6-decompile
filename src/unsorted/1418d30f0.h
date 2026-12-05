#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14638d600 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14638d600_vtbl { FD_SLOTS_class_14638d600 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638d600_vtbl) == 72, "");
#define FD_FIELDS_class_14638d600 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64; \
            uint16_t f0x20_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
        }; \
    };
struct class_14638d600 { union { struct class_14638d600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638d600 
#ifdef __cplusplus
struct class_14638d600 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638d600) == 34, "");

struct class_14638d600;
struct class_14638d650;

extern const uint8_t g_14638d600[];
extern const uint8_t g_14638d650[];


#ifdef __cplusplus
}
#endif
