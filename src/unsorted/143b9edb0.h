#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146533550 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_146533550_vtbl { FD_SLOTS_class_146533550 } __attribute__((packed));
_Static_assert(sizeof(struct class_146533550_vtbl) == 80, "");
#define FD_FIELDS_class_146533550 \
    uint8_t _pad_0x8[8]; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint8_t _pad_0x14[4];
struct class_146533550 { union { struct class_146533550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146533550 
#ifdef __cplusplus
int8_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146533550) == 24, "");

struct class_146533550;

extern const uint8_t g_146533550[];

void sub_143b9edb0(uint64_t a1, struct class_146533550 *a2);

#ifdef __cplusplus
}
#endif
