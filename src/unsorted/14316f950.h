#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d2b90 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463d2b90_vtbl { FD_SLOTS_class_1463d2b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2b90_vtbl) == 16, "");
#define FD_FIELDS_class_1463d2b90 \
    uint8_t _pad_0x8[8];
struct class_1463d2b90 { union { struct class_1463d2b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d2b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2b90) == 16, "");

struct class_1463d2b90;

extern const uint8_t g_1463d2b90[];

void sub_14316f950(uint64_t a1, struct class_1463d2b90 *a2);

#ifdef __cplusplus
}
#endif
