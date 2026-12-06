#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461cc020 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1461cc020_vtbl { FD_SLOTS_class_1461cc020 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc020_vtbl) == 32, "");
#define FD_FIELDS_class_1461cc020
struct class_1461cc020 { union { struct class_1461cc020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cc020 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc020) == 8, "");

struct class_1461cc020;

extern const uint8_t g_1461cc020[];

struct class_1461cc020 *sub_14238e510(void);
void sub_14238e540(uint64_t a1, struct class_1461cc020 *a2);

#ifdef __cplusplus
}
#endif
