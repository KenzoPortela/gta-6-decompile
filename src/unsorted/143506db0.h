#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14641a870 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14641a870_vtbl { FD_SLOTS_class_14641a870 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641a870_vtbl) == 24, "");
#define FD_FIELDS_class_14641a870 \
    uint64_t f0x8_64;
struct class_14641a870 { union { struct class_14641a870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641a870 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641a870) == 16, "");

struct class_14641a870;

extern const uint8_t g_14641a870[];

struct class_14641a870 *sub_143506db0(void);
void sub_143506df0(uint64_t a1, struct class_14641a870 *a2);

#ifdef __cplusplus
}
#endif
