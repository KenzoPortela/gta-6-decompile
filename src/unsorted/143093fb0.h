#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463c90e0 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463c90e0_vtbl { FD_SLOTS_class_1463c90e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c90e0_vtbl) == 16, "");
#define FD_FIELDS_class_1463c90e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[108]; \
    uint64_t f0x78_64; \
    uint32_t f0x80_32; \
    uint8_t _pad_0x84[4];
struct class_1463c90e0 { union { struct class_1463c90e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c90e0 
#ifdef __cplusplus
struct class_1463c90e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c90e0) == 136, "");

struct class_1463c90e0;

void sub_143093fb0(uint64_t a1, struct class_1463c90e0 *a2);

#ifdef __cplusplus
}
#endif
