#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461cc110 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461cc110_vtbl { FD_SLOTS_class_1461cc110 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc110_vtbl) == 16, "");
#define FD_FIELDS_class_1461cc110
struct class_1461cc110 { union { struct class_1461cc110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cc110 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc110) == 8, "");

struct class_1461cc110;

extern const uint8_t g_1461cc110[];

struct class_1461cc110 *sub_14238da50(void);
void sub_14238da80(uint64_t a1, struct class_1461cc110 *a2);

#ifdef __cplusplus
}
#endif
