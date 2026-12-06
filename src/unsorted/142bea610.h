#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633f220 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633f220_vtbl { FD_SLOTS_class_14633f220 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633f220_vtbl) == 40, "");
#define FD_FIELDS_class_14633f220 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4];
struct class_14633f220 { union { struct class_14633f220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633f220 
#ifdef __cplusplus
struct class_14633f220 * ctor(); uint64_t vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633f220) == 72, "");

struct class_14633f220;

void sub_142bea610(uint64_t a1, struct class_14633f220 *a2);

#ifdef __cplusplus
}
#endif
