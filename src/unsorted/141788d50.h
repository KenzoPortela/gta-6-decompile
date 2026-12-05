#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146348810 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146348810_vtbl { FD_SLOTS_class_146348810 } __attribute__((packed));
_Static_assert(sizeof(struct class_146348810_vtbl) == 16, "");
#define FD_FIELDS_class_146348810 \
    uint64_t f0x8_64;
struct class_146348810 { union { struct class_146348810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146348810 
#ifdef __cplusplus
struct class_146348810 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146348810) == 16, "");

struct class_146348810;

extern const uint8_t g_146348810[];


#ifdef __cplusplus
}
#endif
