#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146623080 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146623080_vtbl { FD_SLOTS_class_146623080 } __attribute__((packed));
_Static_assert(sizeof(struct class_146623080_vtbl) == 40, "");
#define FD_FIELDS_class_146623080
struct class_146623080 { union { struct class_146623080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146623080 
#ifdef __cplusplus
void vf4(struct class_146623080 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146623080) == 8, "");

struct class_146623080;

extern const uint8_t g_146623080[];
extern uint8_t g_149dd7b10[];

void class_146623080__ctor(struct class_146623080 *self);
void sub_14445c4c0(void);

#ifdef __cplusplus
}
#endif
