#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461cbfc0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1461cbfc0_vtbl { FD_SLOTS_class_1461cbfc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cbfc0_vtbl) == 32, "");
#define FD_FIELDS_class_1461cbfc0
struct class_1461cbfc0 { union { struct class_1461cbfc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cbfc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cbfc0) == 8, "");

struct class_1461cbfc0;

extern const uint8_t g_1461cbfc0[];

struct class_1461cbfc0 *sub_14238e6e0(void);
void sub_14238e710(uint64_t a1, struct class_1461cbfc0 *a2);

#ifdef __cplusplus
}
#endif
