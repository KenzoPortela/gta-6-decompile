#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146324000 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146324000_vtbl { FD_SLOTS_class_146324000 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324000_vtbl) == 48, "");
#define FD_FIELDS_class_146324000 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint16_t f0x20_16; \
    uint8_t _pad_0x22[18]; \
    uint32_t f0x34_32;
struct class_146324000 { union { struct class_146324000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324000 
#ifdef __cplusplus
struct class_146324000 * ctor(); struct class_146324000 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324000) == 56, "");

struct class_146324000;

extern const uint8_t g_146324000[];


#ifdef __cplusplus
}
#endif
