#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146324180 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146324180_vtbl { FD_SLOTS_class_146324180 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324180_vtbl) == 48, "");
#define FD_FIELDS_class_146324180 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64; \
    uint16_t f0x38_16; \
    uint8_t _pad_0x3a[2]; \
    uint32_t f0x3c_32;
struct class_146324180 { union { struct class_146324180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324180 
#ifdef __cplusplus
struct class_146324180 * ctor(); struct class_146324180 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324180) == 64, "");

struct class_146324180;

extern const uint8_t g_146324180[];


#ifdef __cplusplus
}
#endif
