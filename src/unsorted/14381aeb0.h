#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146511e90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall;
struct class_146511e90_vtbl { FD_SLOTS_class_146511e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146511e90_vtbl) == 40, "");
#define FD_FIELDS_class_146511e90 \
    uint64_t f0x8_64;
struct class_146511e90 { union { struct class_146511e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146511e90 
#ifdef __cplusplus
struct class_146511e90 * ctor(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146511e90) == 16, "");

struct class_146511e90;

extern const uint8_t g_146511e90[];


#ifdef __cplusplus
}
#endif
