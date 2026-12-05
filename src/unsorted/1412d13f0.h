#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463cf160 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9; \
    fn_t vf10;
struct class_1463cf160_vtbl { FD_SLOTS_class_1463cf160 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf160_vtbl) == 88, "");
#define FD_FIELDS_class_1463cf160 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint8_t f0x1c_8; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
        }; \
    };
struct class_1463cf160 { union { struct class_1463cf160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cf160 
#ifdef __cplusplus
struct class_1463cf160 * ctor(uint64_t a2, uint32_t a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf160) == 29, "");

struct class_1463cf2e0;

extern const uint8_t g_1463cf2e0[];


#ifdef __cplusplus
}
#endif
