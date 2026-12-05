#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14653f4c8 \
    fn_t vf0; \
    fn_t vf1;
struct class_14653f4c8_vtbl { FD_SLOTS_class_14653f4c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653f4c8_vtbl) == 16, "");
#define FD_FIELDS_class_14653f4c8 \
    uint8_t _pad_0x8[16];
struct class_14653f4c8 { union { struct class_14653f4c8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653f4c8 
#ifdef __cplusplus
struct class_14653f4c8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653f4c8) == 24, "");

struct class_14653f4c8;

void sub_143c87c70(uint64_t a1, struct class_14653f4c8 *a2);

#ifdef __cplusplus
}
#endif
