#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671e170 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671e170_vtbl { FD_SLOTS_class_14671e170 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e170_vtbl) == 40, "");
#define FD_FIELDS_class_14671e170 \
    uint8_t _pad_0x8[56]; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_14671e170 { union { struct class_14671e170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e170 
#ifdef __cplusplus
struct class_14671e170 * ctor(); struct class_14671e170 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671e170) == 80, "");

struct class_14671e170;

struct class_14671e170 *sub_144ca4ce0(void);

#ifdef __cplusplus
}
#endif
