#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146646e68 \
    fn_t vf0; \
    fn_t vf1;
struct class_146646e68_vtbl { FD_SLOTS_class_146646e68 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646e68_vtbl) == 16, "");
#define FD_FIELDS_class_146646e68 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146646e68 { union { struct class_146646e68_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646e68 
#ifdef __cplusplus
struct class_146646e68 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646e68) == 32, "");

struct class_146646e68;

struct class_146646e68 *sub_1446018e0(void);

#ifdef __cplusplus
}
#endif
