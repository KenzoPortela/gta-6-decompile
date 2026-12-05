#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655da28 \
    fn_t vf0_deleting_dtor;
struct class_14655da28_vtbl { FD_SLOTS_class_14655da28 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655da28_vtbl) == 8, "");
#define FD_FIELDS_class_14655da28
struct class_14655da28 { union { struct class_14655da28_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655da28 
#ifdef __cplusplus
struct class_14655da28 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655da28) == 8, "");

struct class_14655da28;


#ifdef __cplusplus
}
#endif
