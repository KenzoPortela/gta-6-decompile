#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146340830 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146340830_vtbl { FD_SLOTS_class_146340830 } __attribute__((packed));
_Static_assert(sizeof(struct class_146340830_vtbl) == 40, "");
#define FD_FIELDS_class_146340830
struct class_146340830 { union { struct class_146340830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146340830 } __attribute__((packed));
_Static_assert(sizeof(struct class_146340830) == 8, "");

struct class_146340830;

extern const uint8_t g_146340830[];

void sub_142bea780(uint64_t a1, struct class_146340830 *a2);

#ifdef __cplusplus
}
#endif
