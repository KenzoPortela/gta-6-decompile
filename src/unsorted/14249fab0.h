#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461f6790 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1461f6790_vtbl { FD_SLOTS_class_1461f6790 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f6790_vtbl) == 80, "");
#define FD_FIELDS_class_1461f6790 \
    uint8_t _pad_0x8[56]; \
    uint64_t f0x40_64; \
    uint16_t f0x48_16; \
    uint8_t _pad_0x4a[6];
struct class_1461f6790 { union { struct class_1461f6790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f6790 
#ifdef __cplusplus
struct class_1461f6550 * vf8(uint64_t a2); struct class_1461f6790 * ctor(); struct class_1461f6790 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f6790) == 80, "");

struct class_1461f6790;

void sub_14249fab0(uint64_t a1, struct class_1461f6790 *a2);

#ifdef __cplusplus
}
#endif
