#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146645930 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146645930_vtbl { FD_SLOTS_class_146645930 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645930_vtbl) == 24, "");
#define FD_FIELDS_class_146645930 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_146645930 { union { struct class_146645930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645930 
#ifdef __cplusplus
struct class_1465b7aa0 * vf2(); struct class_146645930 * ctor(); struct class_146645930 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645930) == 48, "");

struct class_146645930;

struct class_146645930 *sub_144604920(void);

#ifdef __cplusplus
}
#endif
