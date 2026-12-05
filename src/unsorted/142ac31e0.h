#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146327cf0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146327cf0_vtbl { FD_SLOTS_class_146327cf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146327cf0_vtbl) == 24, "");
#define FD_FIELDS_class_146327cf0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146327cf0 { union { struct class_146327cf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146327cf0 
#ifdef __cplusplus
struct class_146327cf0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146327cf0) == 16, "");

struct class_146327cf0;

void sub_142ac31e0(uint64_t a1, struct class_146327cf0 *a2);

#ifdef __cplusplus
}
#endif
