#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633ecc0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633ecc0_vtbl { FD_SLOTS_class_14633ecc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ecc0_vtbl) == 40, "");
#define FD_FIELDS_class_14633ecc0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_14633ecc0 { union { struct class_14633ecc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ecc0 
#ifdef __cplusplus
struct class_14633ecc0 * ctor(); struct class_14633ecc0 * deleting_dtor(uint32_t a2); void * vf3(void *a2, struct s_14014da20_64 *a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ecc0) == 40, "");

struct class_14633ecc0;

void sub_142beb7d0(uint64_t a1, struct class_14633ecc0 *a2);

#ifdef __cplusplus
}
#endif
