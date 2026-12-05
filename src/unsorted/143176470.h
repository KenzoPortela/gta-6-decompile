#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d1948 \
    fn_t vf0_deleting_dtor;
struct class_1463d1948_vtbl { FD_SLOTS_class_1463d1948 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d1948_vtbl) == 8, "");
#define FD_FIELDS_class_1463d1948 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1463d1948 { union { struct class_1463d1948_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d1948 
#ifdef __cplusplus
struct class_1463d1948 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d1948) == 24, "");

struct class_1463d1948;


#ifdef __cplusplus
}
#endif
