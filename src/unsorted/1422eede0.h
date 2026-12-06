#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466255e0 \
    fn_t vf0; \
    fn_t vf1;
struct class_1466255e0_vtbl { FD_SLOTS_class_1466255e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466255e0_vtbl) == 16, "");
#define FD_FIELDS_class_1466255e0 \
    uint64_t f0x8_64;
struct class_1466255e0 { union { struct class_1466255e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466255e0 
#ifdef __cplusplus
struct class_146209118 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466255e0) == 16, "");

struct class_1466255e0;
#define s_144faf870_0 class_146209118
struct class_146209118;


#ifdef __cplusplus
}
#endif
