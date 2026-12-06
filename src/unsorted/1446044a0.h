#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146645af0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146645af0_vtbl { FD_SLOTS_class_146645af0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645af0_vtbl) == 24, "");
#define FD_FIELDS_class_146645af0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;
struct class_146645af0 { union { struct class_146645af0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645af0 
#ifdef __cplusplus
struct class_1465b7c30 * vf2(); struct class_146645af0 * ctor(); struct class_146645af0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645af0) == 56, "");

struct class_146645af0;

struct class_146645af0 *sub_1446044a0(void);

#ifdef __cplusplus
}
#endif
