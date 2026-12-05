#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465121a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1465121a0_vtbl { FD_SLOTS_class_1465121a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465121a0_vtbl) == 16, "");
#define FD_FIELDS_class_1465121a0 \
    uint32_t f0x8_32; \
    uint16_t f0xc_16; \
    uint8_t f0xe_8; \
    uint8_t _pad_0xf[1]; \
    uint64_t f0x10_64; \
    uint16_t f0x18_16; \
    uint8_t f0x1a_8; \
    uint8_t _pad_0x1b[33]; \
    uint64_t f0x3c_64; \
    uint64_t f0x44_64; \
    uint8_t f0x4c_8; \
    uint8_t _pad_0x4d[3]; \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;  \
    uint64_t f0x68_64;
struct class_1465121a0 { union { struct class_1465121a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465121a0 
#ifdef __cplusplus
struct class_1465121a0 * ctor(); struct class_1465121a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465121a0) == 112, "");

struct class_1465121a0;

void sub_142e57200(uint64_t a1, struct class_1465121a0 *a2);

#ifdef __cplusplus
}
#endif
