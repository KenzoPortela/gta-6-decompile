#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146561020 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146561020_vtbl { FD_SLOTS_class_146561020 } __attribute__((packed));
_Static_assert(sizeof(struct class_146561020_vtbl) == 56, "");
#define FD_FIELDS_class_146561020
struct class_146561020 { union { struct class_146561020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146561020 
#ifdef __cplusplus
struct class_146561020 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146561020) == 8, "");
#define s_143f29560_32 class_146628a10

struct class_146561020;


#ifdef __cplusplus
}
#endif
