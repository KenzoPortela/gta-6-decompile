#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146568d70 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146568d70_vtbl { FD_SLOTS_class_146568d70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146568d70_vtbl) == 24, "");
#define FD_FIELDS_class_146568d70 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[12]; \
    uint32_t f0x1c_32;
struct class_146568d70 { union { struct class_146568d70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146568d70 
#ifdef __cplusplus
struct class_146568d70 * ctor(); struct class_146568d70 * deleting_dtor(uint32_t a2); uint64_t vf2(struct s_14004d0b0_0 *a2, struct s_1406fedf0_0 *a3, struct s_1406ff280_3 *a4); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146568d70) == 32, "");

struct class_146568d70;

struct class_146568d70 *sub_144039d80(struct class_146568d70 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
