#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d7250 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d7250_vtbl { FD_SLOTS_class_1465d7250 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d7250_vtbl) == 72, "");
#define FD_FIELDS_class_1465d7250
struct class_1465d7250 { union { struct class_1465d7250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d7250 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d7250) == 8, "");

struct class_1465d7250;

extern const uint8_t g_1465d7250[];

void sub_1442cd280(uint64_t a1, struct class_1465d7250 *a2);

#ifdef __cplusplus
}
#endif
