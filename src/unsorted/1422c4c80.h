#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14619f908 \
    fn_t vf0; \
    fn_t vf1;
struct class_14619f908_vtbl { FD_SLOTS_class_14619f908 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619f908_vtbl) == 16, "");
#define FD_FIELDS_class_14619f908 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[400]; \
    uint64_t f0x1a8_64;
struct class_14619f908 { union { struct class_14619f908_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619f908 
#ifdef __cplusplus
struct class_146310470 * ctor(uint32_t a2); struct class_146310470 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619f908) == 432, "");

struct class_14619f908;
struct class_146310470;


#ifdef __cplusplus
}
#endif
