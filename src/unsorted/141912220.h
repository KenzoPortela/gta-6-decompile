#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647cdb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3__purecall; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14647cdb0_vtbl { FD_SLOTS_class_14647cdb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647cdb0_vtbl) == 72, "");
#define FD_FIELDS_class_14647cdb0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_14647cdb0 { union { struct class_14647cdb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647cdb0 
#ifdef __cplusplus
struct class_14647cdb0 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647cdb0) == 32, "");

struct class_14647cdb0;

extern const uint8_t g_14647cdb0[];


#ifdef __cplusplus
}
#endif
