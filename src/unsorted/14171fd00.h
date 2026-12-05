#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14674b070 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14674b070_vtbl { FD_SLOTS_class_14674b070 } __attribute__((packed));
_Static_assert(sizeof(struct class_14674b070_vtbl) == 40, "");
#define FD_FIELDS_class_14674b070
struct class_14674b070 { union { struct class_14674b070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14674b070 } __attribute__((packed));
_Static_assert(sizeof(struct class_14674b070) == 8, "");

extern const uint8_t g_14674b070[];

void sub_14171fd00(void *a1);
void sub_14171fdc0(void *a1);

#ifdef __cplusplus
}
#endif
