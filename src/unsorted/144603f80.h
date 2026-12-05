#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146645b58 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146645b58_vtbl { FD_SLOTS_class_146645b58 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645b58_vtbl) == 16, "");
#define FD_FIELDS_class_146645b58 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[16]; \
    uint32_t f0x28_32; \
    uint8_t f0x2c_8; \
    uint8_t _pad_0x2d[3]; \
    uint32_t f0x30_32; \
    uint64_t f0x34_64; \
    uint8_t f0x3c_8;
struct class_146645b58 { union { struct class_146645b58_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645b58 
#ifdef __cplusplus
struct class_146645b58 * ctor(); struct class_146645b58 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645b58) == 61, "");

struct class_146645b58;


#ifdef __cplusplus
}
#endif
