#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466416a0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_1466416a0_vtbl { FD_SLOTS_class_1466416a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466416a0_vtbl) == 24, "");
#define FD_FIELDS_class_1466416a0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32;
struct class_1466416a0 { union { struct class_1466416a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466416a0 
#ifdef __cplusplus
struct class_1466416a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466416a0) == 20, "");

struct class_1466416a0;
struct class_1466416c0;

extern const uint8_t g_1466416a0[];
extern const uint8_t g_1466416c0[];

void sub_1459a8490(uint64_t a1, struct class_1466416c0 *a2);

#ifdef __cplusplus
}
#endif
