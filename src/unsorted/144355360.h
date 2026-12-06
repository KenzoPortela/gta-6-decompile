#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14669f1f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14669f1f0_vtbl { FD_SLOTS_class_14669f1f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669f1f0_vtbl) == 24, "");
#define FD_FIELDS_class_14669f1f0 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14669f1f0 { union { struct class_14669f1f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669f1f0 
#ifdef __cplusplus
struct class_14669f1f0 * vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669f1f0) == 24, "");

struct class_14669f1f0;


#ifdef __cplusplus
}
#endif
