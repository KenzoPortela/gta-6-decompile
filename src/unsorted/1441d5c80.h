#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465b5990 \
    fn_t vf0_deleting_dtor;
struct class_1465b5990_vtbl { FD_SLOTS_class_1465b5990 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b5990_vtbl) == 8, "");
#define FD_FIELDS_class_1465b5990
struct class_1465b5990 { union { struct class_1465b5990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b5990 
#ifdef __cplusplus
struct class_1465b5990 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b5990) == 8, "");

struct class_1465b5990;


#ifdef __cplusplus
}
#endif
