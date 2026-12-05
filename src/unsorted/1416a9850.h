#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146323590 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146323590_vtbl { FD_SLOTS_class_146323590 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323590_vtbl) == 48, "");
#define FD_FIELDS_class_146323590 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
            uint8_t _pad1_0x1c[14]; \
            uint16_t f0x2a_16; \
        }; \
    };
struct class_146323590 { union { struct class_146323590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323590 
#ifdef __cplusplus
struct class_146323590 * ctor(); struct class_146323590 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323590) == 64, "");

struct class_146323590;

extern const uint8_t g_146323590[];


#ifdef __cplusplus
}
#endif
