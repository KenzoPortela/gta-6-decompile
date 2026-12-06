#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633e5c8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14633e5c8_vtbl { FD_SLOTS_class_14633e5c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633e5c8_vtbl) == 16, "");
#define FD_FIELDS_class_14633e5c8 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[2]; \
    uint16_t f0x1a_16; \
    uint8_t _pad_0x1c[4];
struct class_14633e5c8 { union { struct class_14633e5c8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633e5c8 
#ifdef __cplusplus
struct class_14633e5c8 * ctor(); struct class_14633e5c8 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633e5c8) == 32, "");

struct class_14633e5c8;

struct class_14633e5c8 *sub_142bf1790(void);

#ifdef __cplusplus
}
#endif
