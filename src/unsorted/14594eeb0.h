#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647db90 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4;
struct class_14647db90_vtbl { FD_SLOTS_class_14647db90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647db90_vtbl) == 40, "");
#define FD_FIELDS_class_14647db90 \
    uint32_t f0x8_32;
struct class_14647db90 { union { struct class_14647db90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647db90 
#ifdef __cplusplus
struct class_14647db90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647db90) == 12, "");

struct class_14647db90;
struct class_1465cebc0;

extern const uint8_t g_14647db90[];
extern const uint8_t g_1465cebc0[];

void sub_14594eeb0(uint64_t a1, struct class_1465cebc0 *a2);

#ifdef __cplusplus
}
#endif
