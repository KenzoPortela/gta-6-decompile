#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14619b600 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14619b600_vtbl { FD_SLOTS_class_14619b600 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619b600_vtbl) == 24, "");
#define FD_FIELDS_class_14619b600 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14619b600 { union { struct class_14619b600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619b600 
#ifdef __cplusplus
void sub_145eb5b60();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619b600) == 32, "");

extern uint64_t g_147bdfaa0;

uint64_t sub_141c82b20(uint64_t a1);

#ifdef __cplusplus
}
#endif
