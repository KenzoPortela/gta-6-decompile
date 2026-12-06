#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448fb310_32 s_1400065c0_32

#define FD_SLOTS_class_14669db98 \
    fn_t vf0; \
    fn_t vf1;
struct class_14669db98_vtbl { FD_SLOTS_class_14669db98 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669db98_vtbl) == 16, "");
#define FD_FIELDS_class_14669db98 \
    uint64_t f0x8_64;  \
    uint8_t f0x10_8;
struct class_14669db98 { union { struct class_14669db98_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669db98 
#ifdef __cplusplus
uint64_t sub_144974a30(void *a2, void *a3); uint64_t vf1(void *a2, void *a3); void sub_144974d70(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669db98) == 17, "");

struct class_14669db98;


#ifdef __cplusplus
}
#endif
