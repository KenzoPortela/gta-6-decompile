#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462f2ed0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1462f2ed0_vtbl { FD_SLOTS_class_1462f2ed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f2ed0_vtbl) == 48, "");
#define FD_FIELDS_class_1462f2ed0
struct class_1462f2ed0 { union { struct class_1462f2ed0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f2ed0 
#ifdef __cplusplus
void sub_145c98210();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f2ed0) == 8, "");

struct class_1462f2ed0;


#ifdef __cplusplus
}
#endif
