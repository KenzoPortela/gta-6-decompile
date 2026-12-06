#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655f480 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14655f480_vtbl { FD_SLOTS_class_14655f480 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f480_vtbl) == 24, "");
#define FD_FIELDS_class_14655f480 \
    uint8_t _pad_0x8[24];
struct class_14655f480 { union { struct class_14655f480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f480 
#ifdef __cplusplus
struct class_14655f480 * ctor(); struct class_14655f480 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f480) == 32, "");

struct class_14655f480;

extern const uint8_t g_14655f480[];

struct class_14655f480 *sub_143ed0d40(void);
void sub_143ed0d70(uint64_t a1, struct class_14655f480 *a2);

#ifdef __cplusplus
}
#endif
