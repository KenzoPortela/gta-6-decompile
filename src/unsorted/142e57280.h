#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14638be40 \
    fn_t vf0; \
    fn_t vf1;
struct class_14638be40_vtbl { FD_SLOTS_class_14638be40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638be40_vtbl) == 16, "");
#define FD_FIELDS_class_14638be40 \
    uint64_t f0x8_64;
struct class_14638be40 { union { struct class_14638be40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638be40 
#ifdef __cplusplus
struct class_14638be40 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638be40) == 16, "");

struct class_14638be40;

extern const uint8_t g_14638be40[];

struct class_14638be40 *sub_142e57280(void);
void sub_142e572b0(uint64_t a1, struct class_14638be40 *a2);

#ifdef __cplusplus
}
#endif
