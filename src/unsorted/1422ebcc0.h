#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461b1a00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall;
struct class_1461b1a00_vtbl { FD_SLOTS_class_1461b1a00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1a00_vtbl) == 64, "");
#define FD_FIELDS_class_1461b1a00 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[28]; \
            uint32_t f0x24_32; \
        }; \
    };
struct class_1461b1a00 { union { struct class_1461b1a00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b1a00 
#ifdef __cplusplus
struct s_1401ebae0_34 * dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1a00) == 40, "");

struct class_1461ae530;


#ifdef __cplusplus
}
#endif
