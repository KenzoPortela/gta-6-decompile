#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146393aa0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146393aa0_vtbl { FD_SLOTS_class_146393aa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146393aa0_vtbl) == 48, "");
#define FD_FIELDS_class_146393aa0
struct class_146393aa0 { union { struct class_146393aa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146393aa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146393aa0) == 8, "");

struct class_146393aa0;

extern const uint8_t g_146393aa0[];

struct class_146393aa0 *sub_142e7f710(void);
void sub_142e7f740(uint64_t a1, struct class_146393aa0 *a2);

#ifdef __cplusplus
}
#endif
