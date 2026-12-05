#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146370ff0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146370ff0_vtbl { FD_SLOTS_class_146370ff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146370ff0_vtbl) == 48, "");
#define FD_FIELDS_class_146370ff0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146370ff0 { union { struct class_146370ff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146370ff0 
#ifdef __cplusplus
struct class_14636a2d0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146370ff0) == 16, "");

struct class_146370ff0;

void sub_142d2d620(uint64_t a1, struct class_146370ff0 *a2);

#ifdef __cplusplus
}
#endif
