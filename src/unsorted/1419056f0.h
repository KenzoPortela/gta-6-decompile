#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14674b040 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14674b040_vtbl { FD_SLOTS_class_14674b040 } __attribute__((packed));
_Static_assert(sizeof(struct class_14674b040_vtbl) == 40, "");
#define FD_FIELDS_class_14674b040
struct class_14674b040 { union { struct class_14674b040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14674b040 } __attribute__((packed));
_Static_assert(sizeof(struct class_14674b040) == 8, "");

extern const uint8_t g_14674b040[];

void sub_1419056f0(void *a1);
void sub_1419057b0(void *a1);

#ifdef __cplusplus
}
#endif
