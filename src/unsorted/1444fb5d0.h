#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146625040 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146625040_vtbl { FD_SLOTS_class_146625040 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625040_vtbl) == 72, "");
#define FD_FIELDS_class_146625040
struct class_146625040 { union { struct class_146625040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625040 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625040) == 8, "");

struct class_146625040;

extern const uint8_t g_146625040[];

void sub_1444fb5d0(void);
void class_146625040__vf8(uint64_t a1, struct class_146625040 *a2);

#ifdef __cplusplus
}
#endif
