#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14638be90 \
    fn_t vf0; \
    fn_t vf1;
struct class_14638be90_vtbl { FD_SLOTS_class_14638be90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638be90_vtbl) == 16, "");
#define FD_FIELDS_class_14638be90 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint64_t f0x14_64; \
    uint8_t _pad_0x1c[4];
struct class_14638be90 { union { struct class_14638be90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638be90 
#ifdef __cplusplus
struct class_14638be90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638be90) == 32, "");

struct class_14638be90;

void sub_142e57150(uint64_t a1, struct class_14638be90 *a2);

#ifdef __cplusplus
}
#endif
