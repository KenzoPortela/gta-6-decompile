#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647a100 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14647a100_vtbl { FD_SLOTS_class_14647a100 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647a100_vtbl) == 72, "");
#define FD_FIELDS_class_14647a100
struct class_14647a100 { union { struct class_14647a100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647a100 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647a100) == 8, "");

struct class_14647a100;

extern const uint8_t g_14647a100[];

void sub_143605ab0(uint64_t a1, struct class_14647a100 *a2);

#ifdef __cplusplus
}
#endif
