#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146488c70 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146488c70_vtbl { FD_SLOTS_class_146488c70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146488c70_vtbl) == 40, "");
#define FD_FIELDS_class_146488c70 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_146488c70 { union { struct class_146488c70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146488c70 
#ifdef __cplusplus
struct class_146488c70 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146488c70) == 32, "");

struct class_146488c70;


#ifdef __cplusplus
}
#endif
