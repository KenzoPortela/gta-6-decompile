#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671cf30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14671cf30_vtbl { FD_SLOTS_class_14671cf30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cf30_vtbl) == 24, "");
#define FD_FIELDS_class_14671cf30 \
    union { uint32_t f0x8_32; float f0x8_f32; }; \
    uint8_t _pad_0xc[4];
struct class_14671cf30 { union { struct class_14671cf30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cf30 
#ifdef __cplusplus
struct class_14671cf30 * ctor(); uint64_t vf1(uint64_t a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cf30) == 16, "");

struct class_14671cf30;


#ifdef __cplusplus
}
#endif
