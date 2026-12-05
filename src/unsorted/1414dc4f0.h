#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ce788 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1465ce788_vtbl { FD_SLOTS_class_1465ce788 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce788_vtbl) == 16, "");
#define FD_FIELDS_class_1465ce788 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1465ce788 { union { struct class_1465ce788_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ce788 
#ifdef __cplusplus
struct class_1465ce788 * ctor(); struct class_1465ce788 * deleting_dtor(uint32_t a2); uint64_t dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce788) == 24, "");

struct class_1465ce788;

void sub_1414dc4f0(uint64_t a1, struct class_1465ce788 *a2);

#ifdef __cplusplus
}
#endif
