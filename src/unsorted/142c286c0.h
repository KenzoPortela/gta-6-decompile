#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634cb88 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14634cb88_vtbl { FD_SLOTS_class_14634cb88 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634cb88_vtbl) == 16, "");
#define FD_FIELDS_class_14634cb88 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[124];
struct class_14634cb88 { union { struct class_14634cb88_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634cb88 
#ifdef __cplusplus
struct class_14634cb88 * ctor(); struct class_14634cb88 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634cb88) == 136, "");

struct class_14634cb88;

void sub_142c286c0(uint64_t a1, struct class_14634cb88 *a2);

#ifdef __cplusplus
}
#endif
