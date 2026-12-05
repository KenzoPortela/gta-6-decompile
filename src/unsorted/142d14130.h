#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146302420 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146302420_vtbl { FD_SLOTS_class_146302420 } __attribute__((packed));
_Static_assert(sizeof(struct class_146302420_vtbl) == 40, "");
#define FD_FIELDS_class_146302420 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32;
struct class_146302420 { union { struct class_146302420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146302420 
#ifdef __cplusplus
void vf3(struct class_1465468e0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146302420) == 16, "");

struct class_146302420;
struct class_1465468e0;


#ifdef __cplusplus
}
#endif
