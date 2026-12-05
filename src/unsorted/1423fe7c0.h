#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461ddcb0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1461ddcb0_vtbl { FD_SLOTS_class_1461ddcb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ddcb0_vtbl) == 24, "");
#define FD_FIELDS_class_1461ddcb0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_1461ddcb0 { union { struct class_1461ddcb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ddcb0 
#ifdef __cplusplus
int8_t vf1(void *a2); struct class_1461ddcb0 * deleting_dtor(uint32_t a2); void vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ddcb0) == 24, "");

struct class_1461ddcb0;


#ifdef __cplusplus
}
#endif
