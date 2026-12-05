#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146380190 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3__purecall; \
    fn_t vf4; \
    fn_t vf5;
struct class_146380190_vtbl { FD_SLOTS_class_146380190 } __attribute__((packed));
_Static_assert(sizeof(struct class_146380190_vtbl) == 48, "");
#define FD_FIELDS_class_146380190 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[8]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[20]; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64;  \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;  \
    uint8_t f0x68_8;
struct class_146380190 { union { struct class_146380190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146380190 
#ifdef __cplusplus
int8_t vf4(); struct class_146380190 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146380190) == 105, "");

struct class_146380190;

extern const uint8_t g_146380190[];


#ifdef __cplusplus
}
#endif
