#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461ca4e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6;
struct class_1461ca4e0_vtbl { FD_SLOTS_class_1461ca4e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca4e0_vtbl) == 56, "");
#define FD_FIELDS_class_1461ca4e0
struct class_1461ca4e0 { union { struct class_1461ca4e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ca4e0 
#ifdef __cplusplus
struct class_1461ca4e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca4e0) == 8, "");

struct class_1461ca4e0;

extern const uint8_t g_1461ca4e0[];


#ifdef __cplusplus
}
#endif
