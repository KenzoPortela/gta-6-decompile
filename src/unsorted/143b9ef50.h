#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146533490 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146533490_vtbl { FD_SLOTS_class_146533490 } __attribute__((packed));
_Static_assert(sizeof(struct class_146533490_vtbl) == 56, "");
#define FD_FIELDS_class_146533490 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint8_t f0x2c_8; \
    uint8_t _pad_0x2d[3];
struct class_146533490 { union { struct class_146533490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146533490 
#ifdef __cplusplus
struct class_146533490 * ctor(); uint64_t vf4(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146533490) == 48, "");

struct class_146533490;

void sub_143b9ef50(uint64_t a1, struct class_146533490 *a2);

#ifdef __cplusplus
}
#endif
