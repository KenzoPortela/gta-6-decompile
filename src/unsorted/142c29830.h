#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634c910 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14634c910_vtbl { FD_SLOTS_class_14634c910 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634c910_vtbl) == 40, "");
#define FD_FIELDS_class_14634c910
struct class_14634c910 { union { struct class_14634c910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634c910 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634c910) == 8, "");

struct class_14634c910;

extern const uint8_t g_14634c910[];

void sub_142c29830(uint64_t a1, struct class_14634c910 *a2);

#ifdef __cplusplus
}
#endif
