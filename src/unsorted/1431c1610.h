#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d6250 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d6250_vtbl { FD_SLOTS_class_1463d6250 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6250_vtbl) == 24, "");
#define FD_FIELDS_class_1463d6250 \
    union { uint32_t f0x8_32; float f0x8_f32; }; \
    union { uint32_t f0xc_32; float f0xc_f32; }; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1463d6250 { union { struct class_1463d6250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d6250 
#ifdef __cplusplus
struct class_1463d6020 * vf2(uint64_t a2); struct class_1463d6250 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6250) == 32, "");

struct class_1463d6250;

struct class_1463d6250 *sub_1431c1610(void);

#ifdef __cplusplus
}
#endif
