#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146472aa0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146472aa0_vtbl { FD_SLOTS_class_146472aa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146472aa0_vtbl) == 32, "");
#define FD_FIELDS_class_146472aa0
struct class_146472aa0 { union { struct class_146472aa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146472aa0 
#ifdef __cplusplus
struct class_146472aa0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146472aa0) == 8, "");

struct class_146472aa0;

extern const uint8_t g_146472aa0[];

struct class_146472aa0 *sub_1435fb3e0(void);
void sub_1435fb410(uint64_t a1, struct class_146472aa0 *a2);

#ifdef __cplusplus
}
#endif
