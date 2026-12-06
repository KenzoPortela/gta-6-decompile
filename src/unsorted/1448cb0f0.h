#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146693bc0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146693bc0_vtbl { FD_SLOTS_class_146693bc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693bc0_vtbl) == 40, "");
#define FD_FIELDS_class_146693bc0
struct class_146693bc0 { union { struct class_146693bc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693bc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693bc0) == 8, "");

struct class_146693bc0;

extern const uint8_t g_146693bc0[];

struct class_146693bc0 *sub_1448cb0f0(void);
void sub_1448cb120(uint64_t a1, struct class_146693bc0 *a2);

#ifdef __cplusplus
}
#endif
