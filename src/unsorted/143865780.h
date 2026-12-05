#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14638ae70 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14638ae70_vtbl { FD_SLOTS_class_14638ae70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638ae70_vtbl) == 56, "");
#define FD_SLOTS_class_146514310 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11__purecall; \
    fn_t vf12__purecall; \
    fn_t vf13__purecall; \
    fn_t vf14__purecall;
struct class_146514310_vtbl { FD_SLOTS_class_146514310 } __attribute__((packed));
_Static_assert(sizeof(struct class_146514310_vtbl) == 120, "");
#define FD_FIELDS_class_14638ae70 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64;
struct class_14638ae70 { union { struct class_14638ae70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638ae70 
#ifdef __cplusplus
struct class_14638ae70 * ctor_2(); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638ae70) == 32, "");
#define FD_FIELDS_class_146514310 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[3]; \
            uint32_t f0xc_32; \
            union { uint64_t f0x10_64; struct class_14638ae70 *f0x10_p; }; \
            uint64_t f0x18_64;  \
            uint8_t _pad_0x20[80]; \
            uint64_t f0x70_64; \
            uint64_t f0x78_64; \
            uint64_t f0x80_64; \
            uint8_t _pad_0x88[96]; \
            uint64_t f0xe8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
        }; \
    };
struct class_146514310 { union { struct class_146514310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146514310 
#ifdef __cplusplus
struct class_146514310 * ctor(uint64_t a2, struct class_14638ae70 *a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146514310) == 240, "");

struct class_14638ae70;
struct class_146514310;


#ifdef __cplusplus
}
#endif
