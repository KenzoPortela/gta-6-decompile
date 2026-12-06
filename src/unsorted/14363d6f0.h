#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146484250 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146484250_vtbl { FD_SLOTS_class_146484250 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484250_vtbl) == 56, "");
#define FD_FIELDS_class_146484250
struct class_146484250 { union { struct class_146484250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146484250 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484250) == 8, "");

struct class_146484250;

extern const uint8_t g_146484250[];

struct class_146484250 *sub_14363d6f0(void);
void sub_14363d720(uint64_t a1, struct class_146484250 *a2);

#ifdef __cplusplus
}
#endif
