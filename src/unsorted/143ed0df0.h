#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655f460 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14655f460_vtbl { FD_SLOTS_class_14655f460 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f460_vtbl) == 24, "");
#define FD_FIELDS_class_14655f460 \
    uint64_t f0x8_64;
struct class_14655f460 { union { struct class_14655f460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f460 
#ifdef __cplusplus
struct class_14655f460 * ctor(); struct class_14655f460 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f460) == 16, "");

struct class_14655f460;

extern const uint8_t g_14655f460[];

struct class_14655f460 *sub_143ed0df0(void);
void sub_143ed0e20(uint64_t a1, struct class_14655f460 *a2);

#ifdef __cplusplus
}
#endif
