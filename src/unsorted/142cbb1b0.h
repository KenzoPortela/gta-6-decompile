#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146351d90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146351d90_vtbl { FD_SLOTS_class_146351d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146351d90_vtbl) == 48, "");
#define FD_FIELDS_class_146351d90 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_146351d90 { union { struct class_146351d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146351d90 
#ifdef __cplusplus
struct class_146351d90 * ctor(); struct class_146351d90 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146351d90) == 24, "");

struct class_146351d90;

void sub_142cbb1b0(uint64_t a1, struct class_146351d90 *a2);

#ifdef __cplusplus
}
#endif
