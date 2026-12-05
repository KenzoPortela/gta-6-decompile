#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1416ad3b0.h"

#define FD_SLOTS_class_146645e20 FD_SLOTS_class_146645dc0
struct class_146645e20_vtbl { FD_SLOTS_class_146645e20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645e20_vtbl) == 24, "");
#define FD_FIELDS_class_146645e20 FD_FIELDS_class_146645dc0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x14[4]; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            uint32_t f0x1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x14[4]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_146645e20 { union { struct class_146645e20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645e20 
#ifdef __cplusplus
struct class_146645e20 * ctor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645e20) == 32, "");

void sub_144603ce0(void);

#ifdef __cplusplus
}
#endif
