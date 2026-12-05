#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fbdd90_0 s_14005d3e0_34

#define FD_SLOTS_class_146316480 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146316480_vtbl { FD_SLOTS_class_146316480 } __attribute__((packed));
_Static_assert(sizeof(struct class_146316480_vtbl) == 40, "");
#define FD_FIELDS_class_146316480 \
    uint32_t f0x8_32; \
    uint16_t f0xc_16; \
    uint8_t _pad_0xe[2];
struct class_146316480 { union { struct class_146316480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146316480 } __attribute__((packed));
_Static_assert(sizeof(struct class_146316480) == 16, "");

struct s_14005d3e0_34;

extern const uint8_t g_146316480[];

void sub_141fbdd90(struct s_141fbdd90_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
