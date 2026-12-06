#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14669b390 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14669b390_vtbl { FD_SLOTS_class_14669b390 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669b390_vtbl) == 24, "");
#define FD_FIELDS_class_14669b390 \
    uint8_t _pad_0x8[32];
struct class_14669b390 { union { struct class_14669b390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669b390 
#ifdef __cplusplus
struct class_14669b390 * vf0(uint32_t a2); struct class_14669b390 * vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669b390) == 40, "");

struct class_1466976d0;
struct class_14669b390;


#ifdef __cplusplus
}
#endif
