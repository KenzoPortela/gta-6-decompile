#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146534110 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146534110_vtbl { FD_SLOTS_class_146534110 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534110_vtbl) == 56, "");
#define FD_FIELDS_class_146534110
struct class_146534110 { union { struct class_146534110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534110 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534110) == 8, "");

struct class_146534110;

extern const uint8_t g_146534110[];

void sub_143b9d5f0(uint64_t a1, struct class_146534110 *a2);

#ifdef __cplusplus
}
#endif
