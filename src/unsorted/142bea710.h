#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633f070 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633f070_vtbl { FD_SLOTS_class_14633f070 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633f070_vtbl) == 40, "");
#define FD_FIELDS_class_14633f070 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14633f070 { union { struct class_14633f070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633f070 
#ifdef __cplusplus
struct class_14633f070 * ctor(); uint64_t vf3(struct s_143bec0c0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633f070) == 16, "");

struct class_14633f070;

void sub_142bea710(uint64_t a1, struct class_14633f070 *a2);

#ifdef __cplusplus
}
#endif
