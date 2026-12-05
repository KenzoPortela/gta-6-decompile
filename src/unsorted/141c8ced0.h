#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b44b8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463b44b8_vtbl { FD_SLOTS_class_1463b44b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b44b8_vtbl) == 16, "");
#define FD_FIELDS_class_1463b44b8 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1463b44b8 { union { struct class_1463b44b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b44b8 
#ifdef __cplusplus
struct class_1463b44b8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b44b8) == 24, "");

struct class_1463b44b8;

extern const uint8_t g_1463b44b8[];


#ifdef __cplusplus
}
#endif
