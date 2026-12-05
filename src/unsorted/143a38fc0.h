#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14666da20 \
    fn_t vf0;
struct class_14666da20_vtbl { FD_SLOTS_class_14666da20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14666da20_vtbl) == 8, "");
#define FD_FIELDS_class_14666da20 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[244]; \
    uint32_t f0x120_32; \
    uint8_t _pad_0x124[32]; \
    uint8_t f0x144_8; \
    uint8_t _pad_0x145[83]; \
    uint8_t f0x198_8; \
    uint8_t _pad_0x199[23]; \
    uint32_t f0x1b0_32; \
    uint8_t _pad_0x1b4[20]; \
    uint8_t f0x1c8_8; \
    uint8_t _pad_0x1c9[23]; \
    uint32_t f0x1e0_32; \
    uint8_t _pad_0x1e4[60]; \
    uint32_t f0x220_32; \
    uint8_t _pad_0x224[16]; \
    uint64_t f0x234_64;
struct class_14666da20 { union { struct class_14666da20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14666da20 
#ifdef __cplusplus
struct class_14666da20 * ctor(); struct class_14666da20 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14666da20) == 572, "");

struct class_14666da20;


#ifdef __cplusplus
}
#endif
