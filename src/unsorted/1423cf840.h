#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146186910 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146186910_vtbl { FD_SLOTS_class_146186910 } __attribute__((packed));
_Static_assert(sizeof(struct class_146186910_vtbl) == 24, "");
#define FD_FIELDS_class_146186910
struct class_146186910 { union { struct class_146186910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146186910 
#ifdef __cplusplus
void sub_145ad7670();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146186910) == 8, "");

extern uint64_t g_1475285a8;

void sub_1423cf840(void);

#ifdef __cplusplus
}
#endif
