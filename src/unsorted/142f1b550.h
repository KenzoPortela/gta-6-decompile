#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14639efe0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14639efe0_vtbl { FD_SLOTS_class_14639efe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639efe0_vtbl) == 32, "");
#define FD_FIELDS_class_14639efe0
struct class_14639efe0 { union { struct class_14639efe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639efe0 
#ifdef __cplusplus
struct class_14639efe0 * ctor(); void vf1(struct s_140123730_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639efe0) == 8, "");

struct class_14639efe0;

void sub_142f1b550(uint64_t a1, struct class_14639efe0 *a2);

#ifdef __cplusplus
}
#endif
