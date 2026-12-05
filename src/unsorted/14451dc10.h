#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146625f70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall;
struct class_146625f70_vtbl { FD_SLOTS_class_146625f70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625f70_vtbl) == 72, "");
#define FD_FIELDS_class_146625f70 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8;
struct class_146625f70 { union { struct class_146625f70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625f70 
#ifdef __cplusplus
struct class_146625f70 * ctor(); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625f70) == 21, "");

struct class_146625de0;

extern const uint8_t g_146625de0[];


#ifdef __cplusplus
}
#endif
