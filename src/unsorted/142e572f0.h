#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14638c930 \
    fn_t vf0; \
    fn_t vf1;
struct class_14638c930_vtbl { FD_SLOTS_class_14638c930 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638c930_vtbl) == 16, "");
#define FD_FIELDS_class_14638c930
struct class_14638c930 { union { struct class_14638c930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638c930 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638c930) == 8, "");

struct class_14638c930;

extern const uint8_t g_14638c930[];

struct class_14638c930 *sub_142e572f0(void);
void sub_142e57320(uint64_t a1, struct class_14638c930 *a2);

#ifdef __cplusplus
}
#endif
