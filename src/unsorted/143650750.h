#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146482e68 \
    fn_t vf0; \
    fn_t vf1;
struct class_146482e68_vtbl { FD_SLOTS_class_146482e68 } __attribute__((packed));
_Static_assert(sizeof(struct class_146482e68_vtbl) == 16, "");
#define FD_FIELDS_class_146482e68
struct class_146482e68 { union { struct class_146482e68_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146482e68 } __attribute__((packed));
_Static_assert(sizeof(struct class_146482e68) == 8, "");

struct class_146482e68;

extern const uint8_t g_146482e68[];

struct class_146482e68 *sub_143650750(void);

#ifdef __cplusplus
}
#endif
