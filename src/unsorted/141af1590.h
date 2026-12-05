#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463258e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8__purecall; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1463258e0_vtbl { FD_SLOTS_class_1463258e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463258e0_vtbl) == 96, "");
#define FD_FIELDS_class_1463258e0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_1463258e0 { union { struct class_1463258e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463258e0 
#ifdef __cplusplus
int32_t vf7(void *a2, void *a3, uint64_t a4, uint64_t a5); struct class_1463258e0 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463258e0) == 32, "");

struct class_1463258e0;

extern const uint8_t g_1463258e0[];


#ifdef __cplusplus
}
#endif
