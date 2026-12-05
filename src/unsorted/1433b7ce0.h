#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463fe230 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463fe230_vtbl { FD_SLOTS_class_1463fe230 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe230_vtbl) == 56, "");
#define FD_FIELDS_class_1463fe230
struct class_1463fe230 { union { struct class_1463fe230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fe230 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe230) == 8, "");

struct class_1463fe230;

extern const uint8_t g_1463fe230[];

void sub_1433b7ce0(uint64_t a1, struct class_1463fe230 *a2);

#ifdef __cplusplus
}
#endif
