#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647e0b0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3;
struct class_14647e0b0_vtbl { FD_SLOTS_class_14647e0b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647e0b0_vtbl) == 32, "");
#define FD_FIELDS_class_14647e0b0 \
    uint32_t f0x8_32;
struct class_14647e0b0 { union { struct class_14647e0b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647e0b0 
#ifdef __cplusplus
struct class_14647e0b0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647e0b0) == 12, "");

struct class_14647e0b0;

extern const uint8_t g_14647e0b0[];


#ifdef __cplusplus
}
#endif
