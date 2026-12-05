#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a22f0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_1466a22f0_vtbl { FD_SLOTS_class_1466a22f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a22f0_vtbl) == 24, "");
#define FD_FIELDS_class_1466a22f0
struct class_1466a22f0 { union { struct class_1466a22f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a22f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a22f0) == 8, "");

struct class_1466a22f0;

struct class_1466a22f0 *sub_144946690(struct class_1466a22f0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
