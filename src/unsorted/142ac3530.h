#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146327c30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146327c30_vtbl { FD_SLOTS_class_146327c30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146327c30_vtbl) == 24, "");
#define FD_FIELDS_class_146327c30 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_146327c30 { union { struct class_146327c30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146327c30 
#ifdef __cplusplus
struct class_146327c30 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146327c30) == 24, "");

struct class_146327c30;

void sub_142ac3530(uint64_t a1, struct class_146327c30 *a2);

#ifdef __cplusplus
}
#endif
