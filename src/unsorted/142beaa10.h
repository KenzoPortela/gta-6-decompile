#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463405f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463405f0_vtbl { FD_SLOTS_class_1463405f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463405f0_vtbl) == 40, "");
#define FD_FIELDS_class_1463405f0
struct class_1463405f0 { union { struct class_1463405f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463405f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463405f0) == 8, "");

struct class_1463405f0;

extern const uint8_t g_1463405f0[];

struct class_1463405f0 *sub_142beaa10(void);
void sub_142beaa40(uint64_t a1, struct class_1463405f0 *a2);

#ifdef __cplusplus
}
#endif
