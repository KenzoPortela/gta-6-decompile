#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146509660 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146509660_vtbl { FD_SLOTS_class_146509660 } __attribute__((packed));
_Static_assert(sizeof(struct class_146509660_vtbl) == 64, "");
#define FD_FIELDS_class_146509660 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;
struct class_146509660 { union { struct class_146509660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146509660 
#ifdef __cplusplus
struct class_146509660 * ctor(); struct class_146509660 * deleting_dtor(uint32_t a2); struct s_1400535c0_34 * vf3(struct s_1405e0540_0 *a2); uint64_t vf1(uint64_t a2, uint64_t a3); uint64_t vf2(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146509660) == 32, "");

struct class_146509660;


#ifdef __cplusplus
}
#endif
