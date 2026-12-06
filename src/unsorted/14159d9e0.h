#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14639b610 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5;
struct class_14639b610_vtbl { FD_SLOTS_class_14639b610 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639b610_vtbl) == 48, "");
#define FD_FIELDS_class_14639b610 \
    uint64_t f0x8_64;
struct class_14639b610 { union { struct class_14639b610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639b610 
#ifdef __cplusplus
struct class_14639b610 * ctor(); struct class_14639b610 * ctor_2(void *a2); struct class_14639b670 * vf1(); uint64_t vf2(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639b610) == 16, "");

struct class_14639b640;

extern const uint8_t g_14639b640[];


#ifdef __cplusplus
}
#endif
