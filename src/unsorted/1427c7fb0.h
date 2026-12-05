#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671a1f8 \
    fn_t vf0_deleting_dtor;
struct class_14671a1f8_vtbl { FD_SLOTS_class_14671a1f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a1f8_vtbl) == 8, "");
#define FD_FIELDS_class_14671a1f8 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_14671a1f8 { union { struct class_14671a1f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a1f8 
#ifdef __cplusplus
struct class_14671a1f8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a1f8) == 32, "");

struct class_14671a1f8;


#ifdef __cplusplus
}
#endif
