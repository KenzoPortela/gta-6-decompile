#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463c8fe8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463c8fe8_vtbl { FD_SLOTS_class_1463c8fe8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c8fe8_vtbl) == 16, "");
#define FD_FIELDS_class_1463c8fe8 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[3]; \
    uint32_t f0x1c_32;
struct class_1463c8fe8 { union { struct class_1463c8fe8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c8fe8 
#ifdef __cplusplus
struct class_1463c8fe8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c8fe8) == 32, "");

struct class_1463c8fe8;

void sub_1430947b0(uint64_t a1, struct class_1463c8fe8 *a2);

#ifdef __cplusplus
}
#endif
