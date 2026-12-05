#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146535910 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146535910_vtbl { FD_SLOTS_class_146535910 } __attribute__((packed));
_Static_assert(sizeof(struct class_146535910_vtbl) == 32, "");
#define FD_FIELDS_class_146535910
struct class_146535910 { union { struct class_146535910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146535910 
#ifdef __cplusplus
struct class_146535910 * ctor(); struct class_146535910 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146535910) == 8, "");
#define s_143c03b20_32 class_146628a10

struct class_146535910;


#ifdef __cplusplus
}
#endif
