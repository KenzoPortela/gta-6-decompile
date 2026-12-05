#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463df048 \
    fn_t vf0_deleting_dtor;
struct class_1463df048_vtbl { FD_SLOTS_class_1463df048 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463df048_vtbl) == 8, "");
#define FD_FIELDS_class_1463df048 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;
struct class_1463df048 { union { struct class_1463df048_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463df048 
#ifdef __cplusplus
struct class_1463df048 * ctor(void *a2); struct class_1463df048 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463df048) == 32, "");

struct class_1463df050;

extern const uint8_t g_1463df050[];


#ifdef __cplusplus
}
#endif
