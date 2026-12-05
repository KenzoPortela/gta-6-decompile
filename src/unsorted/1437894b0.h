#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14650ee70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14650ee70_vtbl { FD_SLOTS_class_14650ee70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650ee70_vtbl) == 56, "");
#define FD_FIELDS_class_14650ee70
struct class_14650ee70 { union { struct class_14650ee70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650ee70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650ee70) == 8, "");

struct class_14650ee70;

extern const uint8_t g_14650ee70[];

void sub_1437894b0(uint64_t a1, struct class_14650ee70 *a2);

#ifdef __cplusplus
}
#endif
