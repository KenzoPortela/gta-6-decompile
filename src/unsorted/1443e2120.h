#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14662f8e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14662f8e0_vtbl { FD_SLOTS_class_14662f8e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662f8e0_vtbl) == 32, "");
#define FD_FIELDS_class_14662f8e0 \
    uint8_t _pad_0x8[56]; \
    uint64_t f0x40_64;
struct class_14662f8e0 { union { struct class_14662f8e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662f8e0 
#ifdef __cplusplus
struct class_14662f8e0 * deleting_dtor(uint32_t a2); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662f8e0) == 72, "");

struct class_14662f8e0;


#ifdef __cplusplus
}
#endif
