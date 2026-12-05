#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463cf720 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463cf720_vtbl { FD_SLOTS_class_1463cf720 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf720_vtbl) == 16, "");
#define FD_FIELDS_class_1463cf720 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_1463cf720 { union { struct class_1463cf720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cf720 
#ifdef __cplusplus
struct class_1463cf720 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf720) == 24, "");

struct class_1463cf720;


#ifdef __cplusplus
}
#endif
