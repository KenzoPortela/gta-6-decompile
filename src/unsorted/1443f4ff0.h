#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14661a730 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14661a730_vtbl { FD_SLOTS_class_14661a730 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661a730_vtbl) == 32, "");
#define FD_FIELDS_class_14661a730 \
    uint64_t f0x8_64;
struct class_14661a730 { union { struct class_14661a730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661a730 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661a730) == 16, "");

struct class_14661a730;

extern const uint8_t g_14661a730[];

struct class_14661a730 *sub_1443f4ff0(void);
void sub_1443f5020(uint64_t a1, struct class_14661a730 *a2);

#ifdef __cplusplus
}
#endif
