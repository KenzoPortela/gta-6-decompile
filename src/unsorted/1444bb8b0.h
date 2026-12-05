#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444bb8b0_2 s_140014c20_0

#define FD_SLOTS_class_1466239f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1466239f0_vtbl { FD_SLOTS_class_1466239f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466239f0_vtbl) == 40, "");
#define FD_FIELDS_class_1466239f0 \
    uint32_t f0x8_32;
struct class_1466239f0 { union { struct class_1466239f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466239f0 
#ifdef __cplusplus
struct class_1466239f0 * ctor(); void vf4(struct class_1466239f0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466239f0) == 12, "");

struct class_1466239f0;
struct s_140014c20_0;

extern const uint8_t g_1466239f0[];

void sub_1444bb8b0(uint64_t a1, struct class_1466239f0 *a2, struct s_1444bb8b0_2 *a3);

#ifdef __cplusplus
}
#endif
