#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146477eb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146477eb0_vtbl { FD_SLOTS_class_146477eb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146477eb0_vtbl) == 72, "");
#define FD_FIELDS_class_146477eb0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[16]; \
    uint32_t f0x2c_32;
struct class_146477eb0 { union { struct class_146477eb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146477eb0 
#ifdef __cplusplus
struct class_146477eb0 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146477eb0) == 48, "");

struct class_146477eb0;

struct class_146477eb0 *sub_14360d9f0(void);

#ifdef __cplusplus
}
#endif
