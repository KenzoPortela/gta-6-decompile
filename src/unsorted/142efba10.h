#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a2210 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463a2210_vtbl { FD_SLOTS_class_1463a2210 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2210_vtbl) == 24, "");
#define FD_FIELDS_class_1463a2210 \
    uint8_t _pad_0x8[4]; \
    uint32_t f0xc_32; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1463a2210 { union { struct class_1463a2210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a2210 
#ifdef __cplusplus
struct class_1463a2210 * ctor(); void vf1(struct s_140163360_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2210) == 32, "");

struct class_1463a2210;

void sub_142efba10(uint64_t a1, struct class_1463a2210 *a2);

#ifdef __cplusplus
}
#endif
