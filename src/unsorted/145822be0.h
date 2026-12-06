#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14638e170 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_14638e170_vtbl { FD_SLOTS_class_14638e170 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638e170_vtbl) == 24, "");
#define FD_FIELDS_class_14638e170 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8;
struct class_14638e170 { union { struct class_14638e170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638e170 
#ifdef __cplusplus
struct class_14638e170 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638e170) == 13, "");

struct class_14638e170;
struct class_14638e190;

extern const uint8_t g_14638e170[];

struct class_14638e190 *sub_145822be0(void);

#ifdef __cplusplus
}
#endif
