#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462eb300 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1462eb300_vtbl { FD_SLOTS_class_1462eb300 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462eb300_vtbl) == 24, "");
#define FD_FIELDS_class_1462eb300 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_1462eb300 { union { struct class_1462eb300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462eb300 
#ifdef __cplusplus
struct class_1462eb300 * deleting_dtor(uint32_t a2); void vf2(struct s_1400f9670_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462eb300) == 24, "");

struct class_1462eb300;


#ifdef __cplusplus
}
#endif
