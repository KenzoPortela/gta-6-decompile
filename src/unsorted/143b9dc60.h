#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146533dc0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146533dc0_vtbl { FD_SLOTS_class_146533dc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146533dc0_vtbl) == 56, "");
#define FD_FIELDS_class_146533dc0 \
    union { uint32_t f0x8_32; float f0x8_f32; }; \
    union { uint32_t f0xc_32; float f0xc_f32; };
struct class_146533dc0 { union { struct class_146533dc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146533dc0 
#ifdef __cplusplus
int32_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146533dc0) == 16, "");

struct class_146533dc0;

extern const uint8_t g_146533dc0[];

void sub_143b9dc60(uint64_t a1, struct class_146533dc0 *a2);

#ifdef __cplusplus
}
#endif
