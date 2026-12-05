#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14653f4b8 \
    fn_t vf0; \
    fn_t vf1;
struct class_14653f4b8_vtbl { FD_SLOTS_class_14653f4b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653f4b8_vtbl) == 16, "");
#define FD_FIELDS_class_14653f4b8 \
    uint64_t f0x8_64;
struct class_14653f4b8 { union { struct class_14653f4b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653f4b8 
#ifdef __cplusplus
struct class_14653f4b8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653f4b8) == 16, "");

struct class_14653f4b8;

void sub_143c87c80(uint64_t a1, struct class_14653f4b8 *a2);

#ifdef __cplusplus
}
#endif
