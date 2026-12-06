#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463159c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463159c0_vtbl { FD_SLOTS_class_1463159c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463159c0_vtbl) == 72, "");
#define FD_FIELDS_class_1463159c0
struct class_1463159c0 { union { struct class_1463159c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463159c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463159c0) == 8, "");

struct class_1463159c0;

extern const uint8_t g_1463159c0[];

int8_t class_1461af450__vf0(uint64_t a1, void *a2);
void *class_1461af450__vf1(uint64_t a1, void *a2);
void sub_1422f9b80(uint64_t a1, struct class_1463159c0 *a2);
void sub_1422f9b90(void *a1);
void sub_1422f9ba0(void *a1);

#ifdef __cplusplus
}
#endif
