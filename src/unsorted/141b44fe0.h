#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b44fe0_32 s_140003340_34

#define FD_SLOTS_class_1463295c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463295c0_vtbl { FD_SLOTS_class_1463295c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463295c0_vtbl) == 24, "");
#define FD_FIELDS_class_1463295c0 \
    uint8_t f0x8_8;
struct class_1463295c0 { union { struct class_1463295c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463295c0 
#ifdef __cplusplus
uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463295c0) == 9, "");

struct class_1463295c0;


#ifdef __cplusplus
}
#endif
