#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146534010 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146534010_vtbl { FD_SLOTS_class_146534010 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534010_vtbl) == 56, "");
#define FD_FIELDS_class_146534010 \
    union { uint32_t f0x8_32; float f0x8_f32; }; \
    union { uint32_t f0xc_32; float f0xc_f32; };
struct class_146534010 { union { struct class_146534010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534010 
#ifdef __cplusplus
int8_t vf4(struct s_14001a900_38 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146534010) == 16, "");

struct class_146534010;

extern const uint8_t g_146534010[];

void sub_143b9d790(uint64_t a1, struct class_146534010 *a2);

#ifdef __cplusplus
}
#endif
