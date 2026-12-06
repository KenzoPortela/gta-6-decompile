#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146205b70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146205b70_vtbl { FD_SLOTS_class_146205b70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146205b70_vtbl) == 32, "");
#define FD_FIELDS_class_146205b70
struct class_146205b70 { union { struct class_146205b70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146205b70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146205b70) == 8, "");

struct class_146205b70;

extern const uint8_t g_146205b70[];

struct class_146205b70 *sub_142646b60(void);
void sub_142646b90(uint64_t a1, struct class_146205b70 *a2);

#ifdef __cplusplus
}
#endif
