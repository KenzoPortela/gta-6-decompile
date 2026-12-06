#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461bc420 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461bc420_vtbl { FD_SLOTS_class_1461bc420 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc420_vtbl) == 48, "");
#define FD_FIELDS_class_1461bc420
struct class_1461bc420 { union { struct class_1461bc420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bc420 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc420) == 8, "");

struct class_1461bc420;

struct class_1461bc420 *sub_1423572a0(void);

#ifdef __cplusplus
}
#endif
