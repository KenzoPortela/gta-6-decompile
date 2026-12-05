#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a25c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466a25c0_vtbl { FD_SLOTS_class_1466a25c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a25c0_vtbl) == 24, "");
#define FD_FIELDS_class_1466a25c0
struct class_1466a25c0 { union { struct class_1466a25c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a25c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a25c0) == 8, "");

struct class_1466a25c0;

extern const uint8_t g_1466a25c0[];

void sub_14493faa0(uint64_t a1, struct class_1466a25c0 *a2);

#ifdef __cplusplus
}
#endif
