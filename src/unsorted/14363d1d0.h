#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647eca0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14647eca0_vtbl { FD_SLOTS_class_14647eca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647eca0_vtbl) == 48, "");
#define FD_FIELDS_class_14647eca0 \
    uint64_t f0x8_64;  \
    uint8_t f0x10_8;
struct class_14647eca0 { union { struct class_14647eca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647eca0 
#ifdef __cplusplus
struct class_14647eca0 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647eca0) == 17, "");

struct class_146484290;


#ifdef __cplusplus
}
#endif
