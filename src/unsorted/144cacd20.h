#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671a298 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671a298_vtbl { FD_SLOTS_class_14671a298 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a298_vtbl) == 16, "");
#define FD_FIELDS_class_14671a298 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14671a298 { union { struct class_14671a298_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a298 
#ifdef __cplusplus
struct class_14671a298 * ctor(); struct class_14671a298 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a298) == 32, "");

struct class_14671a298;

struct class_14671a298 *sub_144cacd20(void);

#ifdef __cplusplus
}
#endif
