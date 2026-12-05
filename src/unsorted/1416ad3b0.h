#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146645dc0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_146645dc0_vtbl { FD_SLOTS_class_146645dc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645dc0_vtbl) == 24, "");
#define FD_FIELDS_class_146645dc0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32;
struct class_146645dc0 { union { struct class_146645dc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645dc0 
#ifdef __cplusplus
struct class_146645dc0 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645dc0) == 20, "");

struct class_146645dc0;

extern const uint8_t g_146645dc0[];


#ifdef __cplusplus
}
#endif
