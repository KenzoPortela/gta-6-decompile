#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146540ba0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146540ba0_vtbl { FD_SLOTS_class_146540ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146540ba0_vtbl) == 40, "");
#define FD_FIELDS_class_146540ba0
struct class_146540ba0 { union { struct class_146540ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146540ba0 
#ifdef __cplusplus
struct class_146540ba0 * ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146540ba0) == 8, "");

struct class_146540ba0;

void sub_143ccd500(struct class_146540ba0 *a1);

#ifdef __cplusplus
}
#endif
