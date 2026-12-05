#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14667c3d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3__purecall; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12__purecall; \
    fn_t vf13__purecall; \
    fn_t vf14;
struct class_14667c3d0_vtbl { FD_SLOTS_class_14667c3d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667c3d0_vtbl) == 120, "");
#define FD_FIELDS_class_14667c3d0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_14667c3d0 { union { struct class_14667c3d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667c3d0 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667c3d0) == 64, "");

struct class_14667c3d0;


#ifdef __cplusplus
}
#endif
