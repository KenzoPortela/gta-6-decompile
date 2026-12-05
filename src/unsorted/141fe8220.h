#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405e6470_0 s_140163360_0

#define FD_SLOTS_class_1463a2170 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463a2170_vtbl { FD_SLOTS_class_1463a2170 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2170_vtbl) == 24, "");
#define FD_FIELDS_class_1463a2170 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint32_t f0xc_32; \
            uint8_t _pad1_0x10[4]; \
            uint64_t f0x14_64; \
        }; \
    };
struct class_1463a2170 { union { struct class_1463a2170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a2170 
#ifdef __cplusplus
struct class_1463a2170 * ctor(); void vf1(struct s_140163360_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2170) == 32, "");

struct class_1463a2170;
struct s_140163360_0;


#ifdef __cplusplus
}
#endif
