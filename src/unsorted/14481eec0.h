#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14667ffc0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14667ffc0_vtbl { FD_SLOTS_class_14667ffc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667ffc0_vtbl) == 16, "");
#define FD_FIELDS_class_14667ffc0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[68];
struct class_14667ffc0 { union { struct class_14667ffc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667ffc0 
#ifdef __cplusplus
struct class_14667ffc0 * ctor(); struct class_14667ffc0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667ffc0) == 96, "");

struct class_14667ffc0;

extern const uint8_t g_14667ffc0[];

struct class_14667ffc0 *sub_14481eec0(void);
void sub_14481eef0(uint64_t a1, struct class_14667ffc0 *a2);

#ifdef __cplusplus
}
#endif
