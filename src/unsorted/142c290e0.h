#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146345b78 \
    fn_t vf0; \
    fn_t vf1;
struct class_146345b78_vtbl { FD_SLOTS_class_146345b78 } __attribute__((packed));
_Static_assert(sizeof(struct class_146345b78_vtbl) == 16, "");
#define FD_FIELDS_class_146345b78 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[52]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4];
struct class_146345b78 { union { struct class_146345b78_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146345b78 
#ifdef __cplusplus
struct class_146345b78 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146345b78) == 72, "");

struct class_146345b78;

void sub_142c290e0(uint64_t a1, struct class_146345b78 *a2);

#ifdef __cplusplus
}
#endif
