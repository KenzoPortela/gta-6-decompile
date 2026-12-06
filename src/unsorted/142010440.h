#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e3130 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e3130_vtbl { FD_SLOTS_class_1463e3130 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3130_vtbl) == 72, "");
#define FD_FIELDS_class_1463e3130 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463e3130 { union { struct class_1463e3130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e3130 
#ifdef __cplusplus
struct class_1463e3130 * ctor(); struct class_1463e3180 * vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3130) == 16, "");
#define s_142010440_1 class_1463e3130

struct class_1463e3130;
struct class_1463e3180;

extern const uint8_t g_1463e3180[];


#ifdef __cplusplus
}
#endif
