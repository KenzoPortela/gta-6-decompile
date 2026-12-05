#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146196690 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146196690_vtbl { FD_SLOTS_class_146196690 } __attribute__((packed));
_Static_assert(sizeof(struct class_146196690_vtbl) == 72, "");
#define FD_FIELDS_class_146196690
struct class_146196690 { union { struct class_146196690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146196690 
#ifdef __cplusplus
struct class_146196690 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146196690) == 8, "");

struct class_146196820;

extern const uint8_t g_146196820[];


#ifdef __cplusplus
}
#endif
