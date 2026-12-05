#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146186968 \
    fn_t vf0; \
    fn_t vf1;
struct class_146186968_vtbl { FD_SLOTS_class_146186968 } __attribute__((packed));
_Static_assert(sizeof(struct class_146186968_vtbl) == 16, "");
#define FD_FIELDS_class_146186968
struct class_146186968 { union { struct class_146186968_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146186968 
#ifdef __cplusplus
void sub_145b787e0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146186968) == 8, "");

extern uint64_t g_1475285b0;

void sub_1423d0c40(void);

#ifdef __cplusplus
}
#endif
