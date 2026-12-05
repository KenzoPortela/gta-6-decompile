#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146187a80 \
    fn_t vf0_deleting_dtor;
struct class_146187a80_vtbl { FD_SLOTS_class_146187a80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146187a80_vtbl) == 8, "");
#define FD_FIELDS_class_146187a80 \
    uint8_t f0x8_8;
struct class_146187a80 { union { struct class_146187a80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146187a80 
#ifdef __cplusplus
struct class_146187a80 * ctor(); struct class_146187a80 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146187a80) == 9, "");

struct class_146187a80;

extern const uint8_t g_146187a80[];


#ifdef __cplusplus
}
#endif
