#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647d430 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14647d430_vtbl { FD_SLOTS_class_14647d430 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d430_vtbl) == 24, "");
#define FD_FIELDS_class_14647d430 \
    uint64_t f0x8_64;
struct class_14647d430 { union { struct class_14647d430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d430 
#ifdef __cplusplus
struct class_14647d430 * ctor(); struct class_14647d430 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d430) == 16, "");

struct class_14647d430;

struct class_14647d430 *sub_143648ff0(void);

#ifdef __cplusplus
}
#endif
