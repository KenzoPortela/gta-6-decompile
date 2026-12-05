#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146400d38 \
    fn_t vf0; \
    fn_t vf1;
struct class_146400d38_vtbl { FD_SLOTS_class_146400d38 } __attribute__((packed));
_Static_assert(sizeof(struct class_146400d38_vtbl) == 16, "");
#define FD_FIELDS_class_146400d38 \
    uint64_t f0x8_64;
struct class_146400d38 { union { struct class_146400d38_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146400d38 
#ifdef __cplusplus
struct class_146400d38 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146400d38) == 16, "");

struct class_146400d38;

void sub_1433d6180(uint64_t a1, struct class_146400d38 *a2);

#ifdef __cplusplus
}
#endif
