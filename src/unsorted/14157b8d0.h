#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146719da0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146719da0_vtbl { FD_SLOTS_class_146719da0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146719da0_vtbl) == 16, "");
#define FD_FIELDS_class_146719da0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[28]; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64;  \
            union { uint64_t f0x40_64; struct class_146694670 *f0x40_p; }; \
            uint8_t f0x48_8; \
            uint8_t _pad_0x49[23]; \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            uint8_t f0x64_8; \
            uint8_t f0x65_8; \
            uint8_t _pad_0x66[2]; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[55]; \
            uint32_t f0x47_32; \
            uint8_t _pad1_0x4b[25]; \
            uint16_t f0x64_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[64]; \
            uint16_t f0x48_16; \
        }; \
    };
struct class_146719da0 { union { struct class_146719da0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146719da0 
#ifdef __cplusplus
struct class_146719da0 * ctor(); struct class_146719da0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146719da0) == 112, "");

struct class_1465addd0;

extern const uint8_t g_146719da0[];


#ifdef __cplusplus
}
#endif
