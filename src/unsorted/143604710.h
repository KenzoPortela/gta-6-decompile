#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464783c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1464783c0_vtbl { FD_SLOTS_class_1464783c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464783c0_vtbl) == 72, "");
#define FD_FIELDS_class_1464783c0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[8]; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1464783c0 { union { struct class_1464783c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464783c0 
#ifdef __cplusplus
struct class_1464783c0 * ctor(); struct class_1464783c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464783c0) == 48, "");

struct class_1464783c0;

void sub_143604710(uint64_t a1, struct class_1464783c0 *a2);

#ifdef __cplusplus
}
#endif
