#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146645640 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146645640_vtbl { FD_SLOTS_class_146645640 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645640_vtbl) == 24, "");
#define FD_FIELDS_class_146645640 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146645640 { union { struct class_146645640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645640 
#ifdef __cplusplus
struct class_1465b7840 * vf2(); struct class_146645640 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645640) == 32, "");

struct class_146645640;

struct class_146645640 *sub_144604df0(void);

#ifdef __cplusplus
}
#endif
