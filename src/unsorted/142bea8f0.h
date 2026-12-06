#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633eef0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633eef0_vtbl { FD_SLOTS_class_14633eef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633eef0_vtbl) == 40, "");
#define FD_FIELDS_class_14633eef0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14633eef0 { union { struct class_14633eef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633eef0 
#ifdef __cplusplus
int32_t vf3(struct s_143beb670_1 *a2); struct class_14633eef0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633eef0) == 16, "");

struct class_14633eef0;

void sub_142bea8f0(uint64_t a1, struct class_14633eef0 *a2);

#ifdef __cplusplus
}
#endif
