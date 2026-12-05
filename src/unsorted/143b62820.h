#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14652d050 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14652d050_vtbl { FD_SLOTS_class_14652d050 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652d050_vtbl) == 48, "");
#define FD_FIELDS_class_14652d050
struct class_14652d050 { union { struct class_14652d050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652d050 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652d050) == 8, "");

struct class_14652d050;

extern const uint8_t g_14652d050[];

void sub_143b62820(uint64_t a1, struct class_14652d050 *a2);

#ifdef __cplusplus
}
#endif
