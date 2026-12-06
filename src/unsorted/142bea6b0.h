#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633f130 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633f130_vtbl { FD_SLOTS_class_14633f130 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633f130_vtbl) == 40, "");
#define FD_FIELDS_class_14633f130 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14633f130 { union { struct class_14633f130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633f130 
#ifdef __cplusplus
struct class_14633f130 * ctor(); uint64_t vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633f130) == 16, "");

struct class_14633f130;

void sub_142bea6b0(uint64_t a1, struct class_14633f130 *a2);

#ifdef __cplusplus
}
#endif
