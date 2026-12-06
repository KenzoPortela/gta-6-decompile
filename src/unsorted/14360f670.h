#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146477900 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_146477900_vtbl { FD_SLOTS_class_146477900 } __attribute__((packed));
_Static_assert(sizeof(struct class_146477900_vtbl) == 80, "");
#define FD_FIELDS_class_146477900 \
    uint64_t f0x8_64;
struct class_146477900 { union { struct class_146477900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146477900 
#ifdef __cplusplus
struct class_146477900 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146477900) == 16, "");

struct class_146477900;

struct class_146477900 *sub_14360f670(void);

#ifdef __cplusplus
}
#endif
