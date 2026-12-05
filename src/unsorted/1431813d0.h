#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d05e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463d05e0_vtbl { FD_SLOTS_class_1463d05e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d05e0_vtbl) == 40, "");
#define FD_FIELDS_class_1463d05e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1463d05e0 { union { struct class_1463d05e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d05e0 
#ifdef __cplusplus
struct class_1463d05e0 * ctor_2(uint64_t a2); void vf4(struct class_1463d05e0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d05e0) == 24, "");

struct class_1463d05e0;

extern const uint8_t g_1463d05e0[];

void class_1463d05e0__ctor(struct class_1463d05e0 *self);

#ifdef __cplusplus
}
#endif
