#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465121b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1465121b0_vtbl { FD_SLOTS_class_1465121b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465121b0_vtbl) == 16, "");
#define FD_FIELDS_class_1465121b0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[3]; \
    uint32_t f0xc_32; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[3]; \
    uint64_t f0x14_64; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3]; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3]; \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;
struct class_1465121b0 { union { struct class_1465121b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465121b0 
#ifdef __cplusplus
struct class_1465121b0 * ctor(); struct class_1465121b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465121b0) == 56, "");

struct class_1465121b0;

void sub_142e571a0(uint64_t a1, struct class_1465121b0 *a2);

#ifdef __cplusplus
}
#endif
