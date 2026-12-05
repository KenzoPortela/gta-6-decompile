#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463c0010 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463c0010_vtbl { FD_SLOTS_class_1463c0010 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c0010_vtbl) == 16, "");
#define FD_FIELDS_class_1463c0010 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[36];
struct class_1463c0010 { union { struct class_1463c0010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c0010 
#ifdef __cplusplus
struct class_1463c0010 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c0010) == 48, "");

struct class_1463c0010;

void sub_143048dc0(uint64_t a1, struct class_1463c0010 *a2);

#ifdef __cplusplus
}
#endif
