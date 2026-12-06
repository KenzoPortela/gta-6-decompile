#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466940b8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1466940b8_vtbl { FD_SLOTS_class_1466940b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466940b8_vtbl) == 16, "");
#define FD_FIELDS_class_1466940b8
struct class_1466940b8 { union { struct class_1466940b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466940b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466940b8) == 8, "");

struct class_1466940b8;

extern const uint8_t g_1466940b8[];

struct class_1466940b8 *sub_1448c3d80(void);
void sub_1448c3db0(uint64_t a1, struct class_1466940b8 *a2);

#ifdef __cplusplus
}
#endif
