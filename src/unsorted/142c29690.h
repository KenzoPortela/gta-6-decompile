#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634ca00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14634ca00_vtbl { FD_SLOTS_class_14634ca00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634ca00_vtbl) == 40, "");
#define FD_FIELDS_class_14634ca00
struct class_14634ca00 { union { struct class_14634ca00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634ca00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634ca00) == 8, "");

struct class_14634ca00;

extern const uint8_t g_14634ca00[];

void sub_142c29690(uint64_t a1, struct class_14634ca00 *a2);

#ifdef __cplusplus
}
#endif
