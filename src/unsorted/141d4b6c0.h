#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632f520 \
    fn_t vf0; \
    fn_t vf1;
struct class_14632f520_vtbl { FD_SLOTS_class_14632f520 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632f520_vtbl) == 16, "");
#define FD_FIELDS_class_14632f520
struct class_14632f520 { union { struct class_14632f520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632f520 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632f520) == 8, "");

struct class_14632f520;

uint64_t sub_141d4b6c0(void *a1, void *a2, struct class_14632f520 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
