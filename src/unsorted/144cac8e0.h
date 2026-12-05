#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671a430 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671a430_vtbl { FD_SLOTS_class_14671a430 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a430_vtbl) == 40, "");
#define FD_FIELDS_class_14671a430 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_14671a430 { union { struct class_14671a430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a430 
#ifdef __cplusplus
struct class_14671a430 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a430) == 24, "");

struct class_14671a430;


#ifdef __cplusplus
}
#endif
