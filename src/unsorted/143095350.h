#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463c8e88 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463c8e88_vtbl { FD_SLOTS_class_1463c8e88 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c8e88_vtbl) == 16, "");
#define FD_FIELDS_class_1463c8e88 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint64_t f0x20_64;
struct class_1463c8e88 { union { struct class_1463c8e88_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c8e88 
#ifdef __cplusplus
struct class_1463c8e88 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c8e88) == 40, "");

struct class_1463c8e88;

void sub_143095350(uint64_t a1, struct class_1463c8e88 *a2);

#ifdef __cplusplus
}
#endif
