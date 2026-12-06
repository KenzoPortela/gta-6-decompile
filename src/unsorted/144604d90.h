#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466456c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466456c0_vtbl { FD_SLOTS_class_1466456c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466456c0_vtbl) == 24, "");
#define FD_FIELDS_class_1466456c0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint8_t _pad_0x1c[4];
struct class_1466456c0 { union { struct class_1466456c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466456c0 
#ifdef __cplusplus
struct class_1465b78e0 * vf2(); struct class_1466456c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466456c0) == 32, "");

struct class_1466456c0;

struct class_1466456c0 *sub_144604d90(void);

#ifdef __cplusplus
}
#endif
