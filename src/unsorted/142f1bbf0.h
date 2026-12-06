#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14639abd0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14639abd0_vtbl { FD_SLOTS_class_14639abd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639abd0_vtbl) == 32, "");
#define FD_FIELDS_class_14639abd0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;
struct class_14639abd0 { union { struct class_14639abd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639abd0 
#ifdef __cplusplus
struct class_14639abd0 * ctor(struct class_14639abd0 *a2); struct class_14639abd0 * ctor_2(); struct class_14639abd0 * deleting_dtor(uint32_t a2); struct class_14639abd0 * vf2(); struct class_14639ace0 * vf1(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639abd0) == 32, "");

struct class_14639abd0;

void sub_142f1bbf0(uint64_t a1, struct class_14639abd0 *a2);

#ifdef __cplusplus
}
#endif
