#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14637ff80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14637ff80_vtbl { FD_SLOTS_class_14637ff80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14637ff80_vtbl) == 32, "");
#define FD_FIELDS_class_14637ff80
struct class_14637ff80 { union { struct class_14637ff80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14637ff80 
#ifdef __cplusplus
struct class_14637ff80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14637ff80) == 8, "");
#define s_1413f9fc0_0 class_14637c770

struct class_14637c770;
struct class_14637ff80;

extern const uint8_t g_14637c770[];
extern const uint8_t g_14637c9d0[];
extern const uint8_t g_14637ff80[];
extern const uint8_t g_146383270[];

void sub_1413f9fc0(struct class_14637c770 *a1);

#ifdef __cplusplus
}
#endif
