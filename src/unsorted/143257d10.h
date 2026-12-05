#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463deea0 \
    fn_t vf0_deleting_dtor;
struct class_1463deea0_vtbl { FD_SLOTS_class_1463deea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463deea0_vtbl) == 8, "");
#define FD_FIELDS_class_1463deea0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_1463deea0 { union { struct class_1463deea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463deea0 
#ifdef __cplusplus
struct class_1463deea0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463deea0) == 40, "");

struct class_1463deea0;


#ifdef __cplusplus
}
#endif
