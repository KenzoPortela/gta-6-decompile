#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14638be70 \
    fn_t vf0; \
    fn_t vf1;
struct class_14638be70_vtbl { FD_SLOTS_class_14638be70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638be70_vtbl) == 16, "");
#define FD_FIELDS_class_14638be70 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[19]; \
    uint32_t f0x1c_32;
struct class_14638be70 { union { struct class_14638be70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638be70 
#ifdef __cplusplus
struct class_14638be70 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638be70) == 32, "");

struct class_14638be70;

void sub_142e57170(uint64_t a1, struct class_14638be70 *a2);

#ifdef __cplusplus
}
#endif
