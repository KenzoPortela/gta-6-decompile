#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14638be50 \
    fn_t vf0; \
    fn_t vf1;
struct class_14638be50_vtbl { FD_SLOTS_class_14638be50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638be50_vtbl) == 16, "");
#define FD_FIELDS_class_14638be50 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_14638be50 { union { struct class_14638be50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638be50 
#ifdef __cplusplus
struct class_14638be50 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638be50) == 16, "");

struct class_14638be50;

void sub_142e57190(uint64_t a1, struct class_14638be50 *a2);

#ifdef __cplusplus
}
#endif
