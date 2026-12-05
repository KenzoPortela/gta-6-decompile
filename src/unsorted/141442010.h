#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146196140 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8__purecall; \
    fn_t vf9; \
    fn_t vf10;
struct class_146196140_vtbl { FD_SLOTS_class_146196140 } __attribute__((packed));
_Static_assert(sizeof(struct class_146196140_vtbl) == 88, "");
#define FD_FIELDS_class_146196140 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[3]; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint16_t f0x10_16; \
            uint8_t _pad1_0x12[2]; \
            uint64_t f0x14_64; \
        }; \
    };
struct class_146196140 { union { struct class_146196140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146196140 
#ifdef __cplusplus
struct class_146196140 * ctor(); struct class_146196140 * ctor_2(uint64_t a2); uint64_t dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146196140) == 28, "");

struct class_146196500;

extern const uint8_t g_146196500[];


#ifdef __cplusplus
}
#endif
