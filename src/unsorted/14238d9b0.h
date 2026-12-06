#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461cc130 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461cc130_vtbl { FD_SLOTS_class_1461cc130 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc130_vtbl) == 16, "");
#define FD_FIELDS_class_1461cc130
struct class_1461cc130 { union { struct class_1461cc130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cc130 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc130) == 8, "");

struct class_1461cc130;

extern const uint8_t g_1461cc130[];

struct class_1461cc130 *sub_14238d9b0(void);
void sub_14238d9e0(uint64_t a1, struct class_1461cc130 *a2);

#ifdef __cplusplus
}
#endif
