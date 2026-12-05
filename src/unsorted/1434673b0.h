#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146411930 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146411930_vtbl { FD_SLOTS_class_146411930 } __attribute__((packed));
_Static_assert(sizeof(struct class_146411930_vtbl) == 40, "");
#define FD_FIELDS_class_146411930 \
    uint64_t f0x8_64;
struct class_146411930 { union { struct class_146411930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146411930 
#ifdef __cplusplus
struct class_146411930 * deleting_dtor(uint32_t a2); void vf4(struct class_146411930 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146411930) == 16, "");

struct class_146411930;

extern const uint8_t g_146411930[];
extern uint8_t g_148765410[];

void class_146411930__ctor(struct class_146411930 *self);
void sub_1434673d0(void);

#ifdef __cplusplus
}
#endif
