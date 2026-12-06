#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671a6f8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671a6f8_vtbl { FD_SLOTS_class_14671a6f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a6f8_vtbl) == 16, "");
#define FD_FIELDS_class_14671a6f8 \
    uint64_t f0x8_64;
struct class_14671a6f8 { union { struct class_14671a6f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a6f8 
#ifdef __cplusplus
struct class_14671a6f8 * ctor(); struct class_14671a6f8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a6f8) == 16, "");

struct class_14671a6f8;

struct class_14671a6f8 *sub_144cab9f0(void);

#ifdef __cplusplus
}
#endif
