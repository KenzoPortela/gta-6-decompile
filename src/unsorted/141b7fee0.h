#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146325600 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_146325600_vtbl { FD_SLOTS_class_146325600 } __attribute__((packed));
_Static_assert(sizeof(struct class_146325600_vtbl) == 24, "");
#define FD_FIELDS_class_146325600 \
    uint8_t f0x8_8;
struct class_146325600 { union { struct class_146325600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146325600 
#ifdef __cplusplus
struct class_146325600 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146325600) == 9, "");

struct class_146325600;

extern const uint8_t g_146325600[];


#ifdef __cplusplus
}
#endif
